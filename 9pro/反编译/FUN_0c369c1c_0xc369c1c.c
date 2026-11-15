//  @ 0xc369c1c  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */

void FUN_0c369c1c(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int *in_r3;
  int *piVar11;
  undefined4 uVar12;
  char *pcVar13;
  int *piVar14;
  int unaff_r4;
  int *piVar15;
  uint uVar16;
  int unaff_r5;
  int iVar17;
  int unaff_r7;
  int iVar18;
  int *piVar19;
  char *pcVar20;
  int iVar21;
  int *piVar22;
  int *unaff_r11;
  bool bVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  
  iVar17 = unaff_r5 + -0xd7;
  piVar15 = (int *)(unaff_r4 - 0x2dc);
  iVar18 = unaff_r4 + -0x2ac;
  func_0x0c477d7a(iVar18);
  uVar2 = func_0x0c07833a(iVar18,0x2c65f041);
  func_0x0c07833a(uVar2,*(int *)(unaff_r4 + -0x2b4) + 0x80);
  if ((int)((uint)*(byte *)(unaff_r4 + -0x2ac) << 0x1f) < 0) {
    piVar11 = *(int **)(unaff_r4 + -0x2a4);
  }
  else {
    piVar11 = (int *)(unaff_r4 + -0x2ab);
  }
  uVar2 = 0x2c713a4d;
  func_0x0c35e5e0(1,0x2c713dba,0x2c713a4d,0x1c3,0x2c713a4d,piVar11,in_r3);
  func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 0x508);
  if (*(int *)(unaff_r4 + -0x27c) != 0) {
    iVar6 = unaff_r4 + -0x1b8;
    func_0x0c094f54(iVar6);
    func_0x0c07813e(unaff_r7 + 0xd08,unaff_r7 + 0x508);
    *(undefined4 *)(unaff_r7 + 0xd14) = *(undefined4 *)(unaff_r4 + -0x2b4);
    iVar10 = *(int *)(unaff_r4 + -0x2b0);
    *(int *)(unaff_r7 + 0xd18) = iVar10;
    if (iVar10 != 0) {
      piVar19 = (int *)(iVar10 + 4);
      do {
        ExclusiveAccess(piVar19);
        bVar23 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar23);
      *piVar19 = *piVar19 + 1;
    }
    func_0x0c07813e(unaff_r7 + 0xd1c,iVar18);
    uVar8 = *(uint *)(unaff_r4 + -0x1c0);
    uVar24 = *(undefined8 *)(unaff_r4 + -0x1c0);
    if (*(uint *)(unaff_r4 + -0x1bc) <= uVar8) goto LAB_0c369dca;
    if (uVar8 != 0) {
      func_0x0c469766(uVar8,unaff_r7 + 0xd08);
    }
    *(uint *)(unaff_r4 + -0x1c0) = uVar8 + 0x20;
    goto LAB_0c369d86;
  }
  func_0x0c35e5e0(2,0x2c713df2,0x2c713de0,0x26b,uVar2,piVar11);
LAB_0c369ca2:
  func_0x0c0761d8(unaff_r7 + 0x508);
  iVar18 = func_0x0c0949f8(iVar17);
  if (iVar18 == 0) {
    iVar18 = func_0x0c0944ac(*(undefined4 *)(iVar17 + 8),*(undefined4 *)(iVar17 + 4));
    *(int *)(unaff_r7 + 0x2c) = iVar18;
    if (iVar18 != 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      uVar2 = func_0x0c068494(*puVar3);
      func_0x0c06a09c(0x2c624736,uVar2,0x2c624655,0x1ca,0x2c713f0f);
      goto LAB_0c369bce;
    }
    piVar15[8] = 0;
    func_0x0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
    *(int *)(unaff_r7 + 0x44) = piVar15[10];
    iVar18 = piVar15[0xb];
    *(int *)(unaff_r7 + 0x48) = iVar18;
    if (iVar18 != 0) {
      piVar19 = (int *)(iVar18 + 4);
      do {
        ExclusiveAccess(piVar19);
        bVar23 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar23);
      *piVar19 = *piVar19 + 1;
    }
    *(undefined4 *)(unaff_r7 + 0x508) = 0;
    *(undefined4 *)(unaff_r7 + 0x50c) = 0;
    *(undefined4 *)(unaff_r7 + 0x510) = 0;
    *(undefined4 *)(unaff_r7 + 0x514) = 0;
    *(undefined4 *)(unaff_r7 + 0x518) = 0;
    *(undefined4 *)(unaff_r7 + 0x51c) = 0;
    iVar18 = *piVar15;
    func_0x0c35d0f0(unaff_r7 + 0x508);
    if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
      uVar8 = piVar15[5];
      iVar6 = piVar15[6];
    }
    else {
      uVar8 = (uint)(*(byte *)(piVar15 + 4) >> 1);
      iVar6 = (int)piVar15 + 0x11;
    }
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    *(undefined4 *)(unaff_r7 + 0x74) = 0;
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    func_0x0c0780e8(unaff_r7 + 0x70,iVar6,uVar8,uVar8 + 0xe);
    func_0x0c0782c0(unaff_r7 + 0x70,0x2c70ae9f,0xe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
      iVar6 = *(int *)(unaff_r7 + 0x78);
    }
    else {
      iVar6 = unaff_r7 + 0x71;
    }
    iVar6 = func_0x0c35d3d4(unaff_r7 + 0x508,iVar6);
    if (iVar6 == 0) {
      func_0x0c433618(unaff_r7 + 0x508);
      func_0x0c45d574(unaff_r7 + 0x908);
      iVar6 = func_0x0c34f61c(unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x508));
      if (*(char *)(iVar6 + 0x30) == '\0') {
        if (((*(short *)(unaff_r7 + 0x916) == 3) &&
            (iVar6 = func_0x0c34f874(unaff_r7 + 0x908,0x2c64c854), iVar6 != 0)) &&
           (iVar6 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854),
           (int)((uint)*(ushort *)(iVar6 + 0xe) << 0x15) < 0)) {
          func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854);
          iVar6 = func_0x0c34f43c();
          if ((iVar6 == 0) || (iVar6 = func_0x0c434888(), iVar6 == 0)) {
            iVar6 = piVar15[1] + iVar18 * 0xc;
            if ((int)((uint)*(byte *)(piVar15[1] + iVar18 * 0xc) << 0x1f) < 0) {
              iVar6 = *(int *)(iVar6 + 8);
            }
            else {
              iVar6 = iVar6 + 1;
            }
            uVar2 = 0x2b4;
            uVar12 = 0x2c713c90;
            goto LAB_0c36a064;
          }
          iVar18 = func_0x0c34f874(unaff_r7 + 0x908,0x2c661ff0);
          if ((iVar18 == 0) ||
             (iVar18 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0),
             -1 < (int)((uint)*(ushort *)(iVar18 + 0xe) << 0x15))) {
            uVar2 = 0x2c62996e;
          }
          else {
            func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0);
            uVar2 = func_0x0c34f43c();
          }
          *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
          uVar2 = func_0x0c434888(uVar2);
          func_0x0c0781a8(unaff_r7 + 0x88,*(undefined4 *)(unaff_r7 + 0x28),uVar2);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
            uVar8 = *(uint *)(unaff_r7 + 0x8c);
            if (uVar8 == 0) goto LAB_0c36a0f8;
            pcVar20 = *(char **)(unaff_r7 + 0x90);
LAB_0c36a18a:
            pcVar9 = pcVar20 + uVar8;
            pcVar1 = pcVar20;
            do {
              pcVar13 = pcVar1;
              if (pcVar9 == pcVar13) goto LAB_0c36a0f8;
            } while ((*pcVar13 != '$') && (pcVar1 = pcVar13 + 1, *pcVar13 != '{'));
            if (pcVar20 != pcVar13) goto LAB_0c36a0f8;
            do {
              *(char **)(unaff_r7 + 0x28) = pcVar9 + -1;
              iVar18 = func_0x0c076f62(0x2c663460,1);
              pcVar9 = *(char **)(unaff_r7 + 0x28);
              if (iVar18 != 0) {
                iVar18 = (int)pcVar9 - (int)pcVar20;
                goto LAB_0c36a1be;
              }
            } while (pcVar20 != pcVar9);
            iVar18 = -1;
LAB_0c36a1be:
            iVar6 = func_0x0c434888(0x2c663460);
            if (uVar8 - iVar6 != iVar18) goto LAB_0c36a0f8;
            if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
              uVar8 = *(uint *)(unaff_r7 + 0x8c);
            }
            else {
              uVar8 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
            }
            func_0x0c45e832((undefined4 *)(unaff_r7 + 0xd08),(undefined4 *)(unaff_r7 + 0x88),2,
                            uVar8 - 3);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
              func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x90),
                              *(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
            }
            *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xd08);
            *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xd0c);
            *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0xd10);
            iVar18 = *(int *)(unaff_r7 + 0x44);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
              uVar8 = *(uint *)(unaff_r7 + 0x8c);
            }
            else {
              uVar8 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
            }
            if (uVar8 == 0) goto LAB_0c36a0fa;
            func_0x0c07813e(unaff_r7 + 0xe0,unaff_r11);
            iVar6 = func_0x0c07833a(unaff_r7 + 0xe0,0x2c709c00);
            *(undefined4 *)(unaff_r7 + 0x308) = 0;
            *(undefined4 *)(unaff_r7 + 0x30c) = 0;
            *(undefined4 *)(unaff_r7 + 0x310) = 0;
            puVar3 = (undefined4 *)(unaff_r7 + 0xd08);
            bVar23 = (int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0;
            if (bVar23) {
              iVar6 = *(int *)(unaff_r7 + 0xe8);
            }
            *puVar3 = 0x2c714b6c;
            if (!bVar23) {
              iVar6 = unaff_r7 + 0xe1;
            }
            *(int *)(unaff_r7 + 0xd0c) = unaff_r7 + 0x88;
            *(undefined4 **)(unaff_r7 + 0xd18) = puVar3;
            func_0x0c471260(iVar6,puVar3,unaff_r7 + 0x308);
            func_0x0c46995c(puVar3);
            *(int *)(iVar18 + 0x128) =
                 (*(int *)(unaff_r7 + 0x30c) - *(int *)(unaff_r7 + 0x308) >> 4) * -0x33333333;
            uVar2 = func_0x0c071170();
            *(undefined4 *)(iVar18 + 300) = uVar2;
            func_0x0c4349f0(uVar2,*(undefined4 *)(unaff_r7 + 0x308),*(int *)(iVar18 + 0x128) * 0x50)
            ;
            piVar22 = (int *)0xffffffff;
            unaff_r11 = (int *)0xffffffff;
            for (piVar19 = (int *)0x0; (int)piVar19 < *(int *)(iVar18 + 0x128);
                piVar19 = (int *)((int)piVar19 + 1)) {
              iVar6 = *(int *)(iVar18 + 300);
              *(int *)(unaff_r7 + 0x28) = (int)piVar19 * 0x50;
              iVar6 = func_0x0c434c78(iVar6 + (int)piVar19 * 0x50,0x2c68fa91);
              piVar14 = piVar19;
              if ((iVar6 != 0) &&
                 (iVar6 = func_0x0c434c78(*(int *)(iVar18 + 300) + *(int *)(unaff_r7 + 0x28),
                                          0x2c654f15), piVar14 = unaff_r11, iVar6 == 0)) {
                piVar22 = piVar19;
              }
              unaff_r11 = piVar14;
            }
            if ((1 < (int)piVar22 + 1U) || (piVar22 = unaff_r11, 1 < (int)unaff_r11 + 1U)) {
              func_0x0c0669b4(puVar3,*(undefined4 *)(iVar18 + 300));
              iVar6 = (int)piVar22 * 0x50;
              func_0x0c0669b4(unaff_r7 + 0xd18,*(int *)(iVar18 + 300) + 0x10);
              func_0x0c0669b4(*(int *)(iVar18 + 300),*(int *)(iVar18 + 300) + iVar6);
              func_0x0c0669b4(*(int *)(iVar18 + 300) + 0x10,*(int *)(iVar18 + 300) + iVar6 + 0x10);
              func_0x0c0669b4(*(int *)(iVar18 + 300) + iVar6,puVar3);
              func_0x0c0669b4(*(int *)(iVar18 + 300) + iVar6 + 0x10,unaff_r7 + 0xd18);
            }
            func_0x0c187518(unaff_r7 + 0x308);
            func_0x0c0761d8(unaff_r7 + 0xe0);
          }
          else {
            uVar8 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
            if (uVar8 != 0) {
              pcVar20 = (char *)(unaff_r7 + 0x89);
              goto LAB_0c36a18a;
            }
LAB_0c36a0f8:
            iVar18 = *(int *)(unaff_r7 + 0x44);
LAB_0c36a0fa:
            *(undefined4 *)(iVar18 + 0x128) = 1;
            uVar2 = func_0x0c071170(0x50);
            *(undefined4 *)(iVar18 + 300) = uVar2;
            func_0x0c068350(uVar2,0xf,0x2c64bb12,0x2c654f15);
            uVar8 = (uint)*(byte *)(unaff_r7 + 0x88);
            bVar23 = (int)(uVar8 << 0x1f) < 0;
            if (bVar23) {
              uVar8 = *(uint *)(unaff_r7 + 0x90);
            }
            if (!bVar23) {
              uVar8 = unaff_r7 + 0x89;
            }
            func_0x0c068350(*(int *)(iVar18 + 300) + 0x10,0x3f,0x2c64bb12,uVar8);
          }
          func_0x0c0761d8(unaff_r7 + 0x88);
        }
        else {
          func_0x0c35e5e0(3,0x2c713c49,0x2c713f87,0x2ae);
        }
      }
      else {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
          iVar6 = *(int *)(unaff_r7 + 0x78);
        }
        else {
          iVar6 = unaff_r7 + 0x71;
        }
        uVar2 = 0x2aa;
        uVar12 = 0x2c713c1d;
LAB_0c36a064:
        func_0x0c35e5e0(3,uVar12,0x2c713f87,uVar2,iVar6);
      }
      func_0x0c469c70(unaff_r7 + 0x908);
    }
    else {
      piVar11 = (int *)piVar15[8];
      func_0x0c35e5e0(3,0x2c713bf2,0x2c713f87,0x2a2,*(undefined4 *)(unaff_r7 + 0x508),piVar11);
    }
    func_0x0c0761d8(unaff_r7 + 0x70);
    func_0x0c35d024(unaff_r7 + 0x508);
    func_0x0c46978e(unaff_r7 + 0x44);
    iVar18 = func_0x0c071170(0x14);
    *(int *)(iVar17 + 0x20) = iVar18;
    if (iVar18 == 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      uVar2 = func_0x0c068494(*puVar3);
      uVar25 = 0x2c713f93;
      uVar12 = 0x1d5;
LAB_0c369fcc:
      func_0x0c06a09c(0x2c624736,uVar2,0x2c624655,uVar12,uVar25);
      *(undefined4 *)(iVar17 + 0x20) = 0;
      func_0x0c070790(*(undefined4 *)(iVar17 + 0x24));
      func_0x0c070790(*(undefined4 *)(iVar17 + 0x20));
LAB_0c369fe4:
      uVar2 = 3;
      *(undefined4 *)(piVar15[10] + 0x120) = 0;
      uVar12 = 0x2c714013;
      uVar25 = 0x1de;
    }
    else {
      iVar18 = func_0x0c0ab878(0x2c626178,*(undefined4 *)(iVar17 + 0x24),
                               *(undefined4 *)(iVar17 + 0x28),iVar18);
      if (iVar18 != 0) {
        puVar3 = (undefined4 *)func_0x0c064120();
        uVar2 = func_0x0c068494(*puVar3);
        uVar25 = 0x2c713fe0;
        uVar12 = 0x1d9;
        goto LAB_0c369fcc;
      }
      func_0x0c070790(*(undefined4 *)(iVar17 + 0x24));
      if (*(int *)(iVar17 + 0x20) == 0) goto LAB_0c369fe4;
      func_0x0c4349f0(piVar15[10] + 0x10c,*(int *)(iVar17 + 0x20),0x14);
      uVar2 = 1;
      *(undefined4 *)(piVar15[10] + 0x120) = 0x14;
      uVar25 = 0x1db;
      uVar12 = 0x2c713fe9;
    }
    func_0x0c35e5e0(uVar2,uVar12,0x2c713a4d,uVar25);
    func_0x0c090914(iVar17);
    *(undefined4 *)(unaff_r7 + 0x908) = 0;
    *(undefined4 *)(unaff_r7 + 0x90c) = 0;
    *(undefined4 *)(unaff_r7 + 0x910) = 0;
    *(undefined4 *)(unaff_r7 + 0x914) = 0;
    *(undefined4 *)(unaff_r7 + 0x918) = 0;
    *(undefined4 *)(unaff_r7 + 0x91c) = 0;
    piVar22 = *(int **)(unaff_r7 + 0x3c);
    func_0x0c35d0f0(unaff_r7 + 0x908);
    func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aad0e);
    func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aaf2d);
    func_0x0c35d0ce(unaff_r7 + 0x908,piVar22);
    func_0x0c433618(unaff_r7 + 0x908);
    piVar19 = *(int **)(unaff_r7 + 0x908);
    iVar17 = func_0x0c35d3ac(piVar19);
    if (iVar17 == 0) {
      if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
        iVar17 = piVar15[6];
      }
      else {
        iVar17 = (int)piVar15 + 0x11;
      }
      piVar5 = (int *)func_0x0c3658fc(piVar15,iVar17,piVar19);
      if (piVar5 == (int *)0x0) {
        if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
          piVar11 = (int *)piVar15[6];
        }
        else {
          piVar11 = (int *)((int)piVar15 + 0x11);
        }
        func_0x0c35e5e0(3,0x2c714053,0x2c714042,0x391,0x2c714042,piVar11,piVar19,0);
        piVar15[8] = 0;
        in_r3 = piVar19;
      }
    }
    else {
      iVar17 = func_0x0c434888(piVar19);
      iVar18 = func_0x0c434888(0x2c714104);
      piVar14 = (int *)func_0x0c071170(iVar18 + iVar17 + 1);
      if (piVar14 == (int *)0x0) {
        in_r3 = (int *)0x2c5e8ede;
        piVar11 = (int *)0x2c7140aa;
        func_0x0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b,0x2c7140e4,0x2c7140aa,0x2c5e8ede,0x2c71408a);
        uVar2 = 0x39b;
        iVar6 = 0;
        goto LAB_0c369dc4;
      }
      func_0x0c068300(piVar14,0x2c714102,piVar19);
      iVar17 = func_0x0c35d3ac(piVar14);
      if ((iVar17 != 0) && (piVar5 = (int *)func_0x0c36552c(piVar15,piVar14), piVar5 == (int *)0x0))
      {
        piVar11 = piVar14;
        func_0x0c35e5e0(2,0x2c714109,0x2c714042,0x3a5,0x2c714042,piVar14,0);
        in_r3 = piVar5;
      }
      piVar5 = (int *)0x0;
      *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
      *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
      *(undefined4 *)(unaff_r7 + 0xd34) = 0;
      *(undefined4 *)(unaff_r7 + 0xd38) = 0;
      *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
      *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
      *(undefined4 *)(unaff_r7 + 0xd30) = 0;
      *(int **)(unaff_r7 + 0xd3c) = piVar19;
      *(int **)(unaff_r7 + 0xdc0) = piVar14;
      func_0x0c09cea0(unaff_r7 + 0xdf8);
      unaff_r11 = *(int **)(unaff_r7 + 0xd34);
      func_0x0c09986c(unaff_r7 + 0xd08);
      if (unaff_r11 == (int *)0x0) {
        func_0x0c35e5e0(3,0x2c714176,0x2c714042,0x3b5,0x2c714042,piVar11,in_r3);
        if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
          iVar17 = piVar15[6];
        }
        else {
          iVar17 = (int)piVar15 + 0x11;
        }
        piVar5 = (int *)func_0x0c3658fc(piVar15,iVar17,piVar19);
        if (piVar5 == (int *)0x0) {
          unaff_r11 = (int *)0x0;
          if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
            iVar17 = piVar15[6];
          }
          else {
            iVar17 = (int)piVar15 + 0x11;
          }
          uVar2 = 0;
          in_r3 = piVar19;
          func_0x0c35e5e0(3,0x2c714199,0x2c714042,0x3b8,0x2c714042,iVar17,piVar19,0);
          *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
          *(int **)(unaff_r7 + 0xdc0) = piVar19;
          *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
          *(undefined4 *)(unaff_r7 + 0xd34) = 0;
          *(undefined4 *)(unaff_r7 + 0xd38) = 0;
          *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
          *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
          *(undefined4 *)(unaff_r7 + 0xd30) = 0;
          *(int **)(unaff_r7 + 0xd3c) = piVar14;
          func_0x0c09cea0(unaff_r7 + 0xdf8);
          piVar11 = *(int **)(unaff_r7 + 0xd34);
          func_0x0c09986c(unaff_r7 + 0xd08);
          if (piVar11 == (int *)0x0) {
            piVar19 = piVar22;
            func_0x0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2,0x2c714042,piVar22,in_r3,uVar2);
          }
          else {
            piVar19 = piVar11;
            func_0x0c35e5e0(3,0x2c7141ec,0x2c714042,0x3bd,0x2c714042,piVar11,in_r3,uVar2);
            piVar15[8] = (int)piVar11;
            unaff_r11 = (int *)0x0;
          }
        }
        else {
          piVar19 = piVar14;
          func_0x0c35e5e0(3,0x2c714247,0x2c714042,0x3c7,0x2c714042,piVar14);
          piVar11 = (int *)func_0x0c36552c(piVar15,piVar14);
          if (piVar11 == (int *)0x0) {
            uVar2 = func_0x0c090b8c();
            piVar19 = piVar14;
            func_0x0c35e5e0(2,0x2c714270,0x2c714042,0x3cb,0x2c714042,piVar14,0,uVar2);
            in_r3 = piVar11;
          }
        }
      }
      else {
        uVar2 = func_0x0c068494(unaff_r11);
        in_r3 = unaff_r11;
        func_0x0c35e5e0(3,0x2c714144,0x2c714042,0x3af,0x2c714042,piVar19,unaff_r11,uVar2);
        piVar15[8] = (int)unaff_r11;
      }
      func_0x0c070790(piVar14);
      piVar11 = piVar19;
    }
    func_0x0c35d024(unaff_r7 + 0x908);
    if (piVar5 != (int *)0x0) {
      func_0x0c068350(unaff_r7 + 0xe0,0x100,0x2c714335,0x2c6aad0e,piVar22);
      func_0x0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7,unaff_r7 + 0xe0,piVar11,in_r3);
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      cRam200d5a18 = '\0';
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0xe0;
      iVar17 = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
      piVar19 = (int *)(unaff_r7 + 0x34);
      while( true ) {
        iVar10 = 0x2c71433f;
        uVar24 = func_0x0c06e7d6(2,piVar19);
        iVar6 = (int)((ulonglong)uVar24 >> 0x20);
        iVar18 = (int)uVar24;
        if (iVar18 == -1) break;
        if (iVar18 < 0x70) {
          if (0x61 < iVar18) {
            piVar14 = (int *)&UNK_0c36a814;
            piVar22 = piVar5;
            switch(iVar18) {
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
              iVar18 = iVar6 << 4;
              goto code_r0x0c3ea864;
            }
          }
        }
        else if (iVar18 == 0x78) {
          cRam200d5a18 = '\x01';
        }
      }
      iVar18 = func_0x0c06f508();
      uVar8 = *(uint *)(iVar18 + 8);
      if ((int)uVar8 < 2) {
        iVar18 = func_0x0c06f508();
        piVar5 = *(int **)(iVar18 + 8);
        if (piVar5 != (int *)0x1) goto LAB_0c36aa68;
        iVar18 = func_0x0c06f508();
        iVar18 = func_0x0c2ffc38(*(undefined4 *)(unaff_r7 + *(int *)(iVar18 + 8) * 4 + 0x34),
                                 unaff_r7 + 0xd08);
        if (iVar18 == 0) goto LAB_0c36a928;
        puVar3 = (undefined4 *)func_0x0c064120();
        *(undefined4 *)(unaff_r7 + 0x2c) = *puVar3;
        puVar3 = (undefined4 *)func_0x0c064120();
        uVar8 = func_0x0c068494(*puVar3);
        func_0x0c06a09c(0x2c71448e,0x2c714481,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c36a8d6;
      }
      uVar2 = 0x2c714348;
      do {
        func_0x0c06a09c(uVar2);
LAB_0c36a8d6:
        uVar24 = func_0x0c06a344(1);
        uVar7 = (uint)((ulonglong)uVar24 >> 0x20);
        uVar16 = (int)piVar15 + (uint)((int *)0x70 < piVar15) + (int)uVar24;
        piVar19 = (int *)((int)piVar19 * 2 + (uint)(0x70 < uVar16));
        piVar15 = (int *)(uVar16 >> ((uint)piVar5 & 0x1f) | uVar16 << 0x20 - ((uint)piVar5 & 0x1f));
        unaff_r7 = -(int)uVar24;
        piVar5 = (int *)((uint)&stack0x0000001c | (uint)piVar19);
        *piVar19 = -(int)piVar19;
        piVar19[1] = (((int)uVar7 >> (uVar7 & 0xff)) - uVar8) - (uint)(uVar16 < 0x71);
        piVar19[2] = (int)piVar15;
        piVar19[3] = (int)piVar5;
        piVar19[4] = (int)piVar19;
        piVar19[5] = unaff_r7;
        iVar18 = 0xd;
LAB_0c36a928:
        uVar8 = *(uint *)(unaff_r7 + 0xd10) & 0xf000;
        if (uVar8 == 0x4000) {
          *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(unaff_r7 + 0xd0c) = *(undefined4 *)(unaff_r7 + 0x1c);
          iVar17 = func_0x0c06f508(iVar18);
          func_0x0c41ea74(*(undefined4 *)(unaff_r7 + *(int *)(iVar17 + 8) * 4 + 0x34),
                          unaff_r7 + 0xd08);
          goto LAB_0c36a964;
        }
LAB_0c36aa68:
        iVar18 = 0x2c713a47;
        if (iVar17 != 0) {
          iVar18 = iVar17;
        }
        func_0x0c0669b4(unaff_r7 + 0x508,iVar18);
        iVar18 = func_0x0c064ea8(unaff_r7 + 0x508,0x2c65c350);
        if (iVar18 == 0) goto code_r0x0c36aa88;
        func_0x0c35c498(unaff_r7 + 0x44);
        iVar6 = *(int *)(unaff_r7 + 0x44);
        *(undefined4 *)(iVar6 + 0xa8) = 0;
        *(undefined **)(iVar6 + 0xac) = &UNK_0c436785;
        *(undefined4 *)(iVar6 + 0xb0) = 0;
        func_0x0c06a0ec(iVar18,0x2c7144a6);
        if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c36afb2;
        piVar5 = *(int **)(unaff_r7 + 0x48);
        iVar10 = func_0x0c06f508();
        uVar2 = func_0x0c14da68(piVar5,0x10 - *(int *)(iVar10 + 8));
        *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
        iVar10 = func_0x0c06f508();
        *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar10 + 8);
        *(int *)(unaff_r7 + 4) = unaff_r7 + 0x34;
LAB_0c36aadc:
        if (*(int *)(unaff_r7 + 0x24) < 2) {
          iVar17 = *(int *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x24) * 4);
          uVar8 = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          piVar19 = (int *)func_0x0c41eb6c(piVar5,unaff_r7 + 0x30,iVar17);
          if (piVar19 == (int *)0x0) {
            iVar18 = func_0x0c06f4ac();
            func_0x0c06a0ec(iVar18 + 0x1ac,0x2c7144da,iVar17);
          }
          else {
            if (*(int *)(unaff_r7 + 0x20) == -1) {
              uVar8 = func_0x0c469aaa();
            }
            else {
              uVar8 = *(uint *)(unaff_r7 + 0x28);
            }
            iVar10 = unaff_r7 + 0xd08;
            *(uint *)(unaff_r7 + 0x10) = uVar8 | 0x20;
            func_0x0c3b4214(iVar10,0x400,iVar17,1);
            func_0x0c41e44a(unaff_r7 + 0x308,iVar17,*(undefined4 *)(unaff_r7 + 0x1c));
            uVar2 = func_0x0c434888(unaff_r7 + 0x308);
            *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
            func_0x0c0669b4(unaff_r7 + 0x908,0x2c714ba4);
            func_0x0c3b4214(unaff_r7 + 0x90e,0x3f8,iVar17,0);
            if (*(int *)(unaff_r7 + 0x14) != 0) {
              func_0x0c0669b4(iVar10,unaff_r7 + 0x308);
              iVar4 = *(int *)(unaff_r7 + 0x14);
              iVar21 = *(int *)(unaff_r7 + 0x14);
              *(undefined1 *)(iVar10 + iVar4) = 0x5f;
              func_0x0c3b4214(iVar4 + 1 + iVar10,0x401 - iVar21,iVar17,0);
            }
            uVar8 = unaff_r7 + 0x908;
            uVar24 = func_0x0c16f950(piVar5,piVar19,*(undefined4 *)(unaff_r7 + 0x30),uVar8,
                                     *(undefined4 *)(unaff_r7 + 0x10));
            iVar10 = (int)((ulonglong)uVar24 >> 0x20);
            *(int *)(unaff_r7 + 8) = (int)uVar24;
            *(int *)(unaff_r7 + 0x14) = iVar10;
            if (iVar10 != 6) {
              func_0x0c14ad84(piVar5,piVar19);
              if (cRam200d5a18 == '\0') {
                uVar8 = 0;
              }
              else {
                uVar8 = 3;
              }
              func_0x0c4349c0(unaff_r7 + 0x88,0,0x58);
              *(uint *)(unaff_r7 + 0xa4) = uVar8 >> 1 | 0x100;
              piVar19 = (int *)(unaff_r7 + 0x8c);
              *(undefined4 *)(unaff_r7 + 0xa8) = 0xd4;
              *(int **)(unaff_r7 + 0x88) = piVar5;
              func_0x0c14adb0(piVar5,piVar19);
              func_0x0c4349c0(unaff_r7 + 0xcc,0,0x14);
              uVar8 = *(uint *)(unaff_r7 + 0x14);
              iVar10 = func_0x0c17eb40(unaff_r7 + 0x88,extraout_r1,*(undefined4 *)(unaff_r7 + 8));
              if (iVar10 == 0) {
                *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x8c);
                *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x90);
                *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x94);
                *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x98);
                *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x9c);
                *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0xa0);
                func_0x0c14adb0(*(undefined4 *)(unaff_r7 + 0x88),piVar19);
                if (*(char *)(unaff_r7 + 0xa4) == '\0') {
                  uVar2 = 1;
                }
                else {
                  uVar2 = 0x41;
                }
                func_0x0c180da0(piVar19,uVar2);
                iVar17 = *(int *)(unaff_r7 + 0x90);
                uVar8 = unaff_r7 + 0x70;
                *(uint *)(unaff_r7 + 0xc) = uVar8;
                iVar10 = func_0x0c180d28(uVar8,*(int *)(unaff_r7 + 0x74) + iVar17);
                *(int *)(unaff_r7 + 0x10) = iVar10;
                if (iVar10 != 0) {
                  func_0x0c180db6(*(undefined4 *)(unaff_r7 + 0xc));
                  goto LAB_0c36acce;
                }
                func_0x0c434b28(*(int *)(unaff_r7 + 0x70) + iVar17,*(int *)(unaff_r7 + 0x70),
                                *(undefined4 *)(unaff_r7 + 0x74));
                func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x8c),
                                iVar17);
                *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + iVar17;
                func_0x0c180db6(piVar19);
                uVar8 = *(uint *)(unaff_r7 + 0x7c);
                *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x70);
                *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
                *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x78);
                *(uint *)(unaff_r7 + 0x98) = uVar8;
                *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x80);
                *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x84);
                func_0x0c16a51e(piVar5,unaff_r7 + 0xcc);
                func_0x0c14ad84(piVar5,*(undefined4 *)(unaff_r7 + 0xac));
                func_0x0c14ad84(piVar5,*(undefined4 *)(unaff_r7 + 0xb4));
                piVar19 = *(int **)(unaff_r7 + 0x8c);
                iVar17 = *(int *)(unaff_r7 + 0x90);
                if (piVar19 != (int *)0x0) goto code_r0x0c36ad5a;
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
        iVar21 = (*(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c)) * 4 + 0x18;
        for (iVar10 = 0; uVar8 = *(uint *)(iVar6 + 0x2c), iVar10 < (int)uVar8; iVar10 = iVar10 + 1)
        {
          iVar4 = *(int *)(*(int *)(iVar6 + 0x38) + iVar10 * 4);
          if (-1 < iVar4 << 0x1f) {
            uVar8 = (uint)(*(byte *)(iVar4 + 7) >> 7);
            uVar24 = func_0x0c486004(((*(uint *)(iVar4 + 4) & 0x7fffffff) << uVar8) + (0x11 - uVar8)
                                    );
            uVar2 = func_0x0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fd00000);
            uVar24 = func_0x0c48cbb8(uVar2);
            iVar4 = func_0x0c486638((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
            iVar21 = iVar21 + 4 + iVar4 * 4;
          }
        }
        puVar3 = (undefined4 *)func_0x0c14ad62(iVar6,iVar21 + 1);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar6 + 0x24);
          puVar3[1] = *(undefined4 *)(iVar6 + 0x2c);
          puVar3[2] = *(undefined4 *)(iVar6 + 0x28);
          puVar3[3] = *(undefined4 *)(iVar6 + 0x30);
          puVar3[4] = *(undefined4 *)(iVar6 + 0x3c);
          func_0x0c4349f0(puVar3 + 5,*(undefined4 *)(iVar6 + 0x34),*(int *)(iVar6 + 0x24) << 2);
          iVar17 = *(int *)(iVar6 + 0x24);
          func_0x0c4349f0(puVar3 + iVar17 + 5,*(undefined4 *)(iVar6 + 0x38),
                          *(int *)(iVar6 + 0x2c) << 2);
          iVar10 = iVar17 * 4 + 0x14 + *(int *)(iVar6 + 0x2c) * 4;
          puVar3[*(int *)(iVar6 + 0x2c) + iVar17 + 5] = (iVar21 - iVar10) + -4;
          *(int *)(unaff_r7 + 0x28) = iVar10 + 4;
          *(undefined4 *)(unaff_r7 + 0xd08) = 0;
          while (*(int *)(unaff_r7 + 0x2c) < *(int *)(iVar6 + 0x2c)) {
            iVar17 = *(int *)(*(int *)(iVar6 + 0x38) + *(int *)(unaff_r7 + 0x2c) * 4);
            *(int *)(unaff_r7 + 0x24) = iVar17;
            if (-1 < iVar17 << 0x1f) {
              uVar8 = (uint)(*(byte *)(iVar17 + 7) >> 7);
              uVar7 = ((*(uint *)(*(int *)(unaff_r7 + 0x24) + 4) & 0x7fffffff) << uVar8) +
                      (0x11 - uVar8);
              uVar24 = func_0x0c486004(uVar7);
              uVar2 = func_0x0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fd00000);
              uVar24 = func_0x0c48cbb8(uVar2);
              uVar24 = func_0x0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40100000);
              func_0x0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40100000);
              uVar2 = func_0x0c486638();
              iVar17 = *(int *)(unaff_r7 + 0x28);
              *(undefined4 *)((int)puVar3 + iVar17) = uVar2;
              iVar17 = iVar17 + 4;
              *(int *)(unaff_r7 + 0x28) = iVar17;
              func_0x0c4349f0((int)puVar3 + iVar17,*(undefined4 *)(unaff_r7 + 0x24),uVar7);
              iVar17 = *(int *)(unaff_r7 + 0x28);
              *(undefined4 *)((int)puVar3 + iVar17) = 1;
              iVar17 = iVar17 + uVar7;
              uVar8 = uVar7 & 3;
              *(int *)(unaff_r7 + 0x28) = iVar17;
              if (uVar8 != 0) {
                if ((int)uVar7 < 1) {
                  uVar8 = -(-uVar7 & 3);
                }
                func_0x0c4349f0((int)puVar3 + iVar17,unaff_r7 + 0xd08,4 - uVar8);
                *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + (4 - uVar8);
              }
            }
            *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
          }
          func_0x0c06a0ec(iVar18,0x2c7144ef,0x2c714553,iVar21);
          func_0x0c06a0ec(iVar18,0x2c714513,0x2c714553,iVar21);
          func_0x0c3b4284(iVar18,puVar3,iVar21);
          func_0x0c06a0ec(iVar18,0x2c714532);
          func_0x0c14ad54(iVar6,puVar3);
          iVar17 = func_0x0c06f508();
          for (iVar17 = *(int *)(iVar17 + 8); iVar17 < 2; iVar17 = iVar17 + 1) {
            uVar24 = func_0x0c06f508();
            puVar3 = (undefined4 *)
                     (*(int *)(unaff_r7 + 0x18) + (iVar17 - *(int *)((int)uVar24 + 8)) * 8);
            func_0x0c35baf8(piVar5,(int)((ulonglong)uVar24 >> 0x20),*puVar3,puVar3[1]);
          }
          func_0x0c14ad84(piVar5,*(undefined4 *)(unaff_r7 + 0x18));
          goto LAB_0c36aec4;
        }
        uVar2 = 0x2c714537;
        piVar19 = (int *)0x0;
      } while( true );
    }
    func_0x0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7,0x2c713a4d,piVar22,in_r3);
    if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
      iVar17 = piVar15[6];
    }
    else {
      iVar17 = (int)piVar15 + 0x11;
    }
    iVar17 = func_0x0c35d3ac(iVar17);
    if (iVar17 != 0) {
      if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
        iVar17 = piVar15[6];
      }
      else {
        iVar17 = (int)piVar15 + 0x11;
      }
      iVar17 = func_0x0c36552c(piVar15,iVar17);
      if (iVar17 == 0) {
        if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
          iVar17 = piVar15[6];
        }
        else {
          iVar17 = (int)piVar15 + 0x11;
        }
        uVar2 = func_0x0c090b8c(0);
        func_0x0c35e5e0(3,0x2c7142fe,0x2c713a4d,0x1eb,iVar17,0,uVar2);
      }
    }
    func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0xd08);
    FUN_0c3690e4(piVar15,unaff_r7 + 0xd08);
    func_0x0c0761d8(unaff_r7 + 0xd08);
LAB_0c36a54a:
    if (piVar15[10] != 0) {
      *(int *)(unaff_r7 + 0xd08) = piVar15[10];
      iVar17 = piVar15[0xb];
      piVar15[10] = 0;
      piVar15[0xb] = 0;
      *(int *)(unaff_r7 + 0xd0c) = iVar17;
      func_0x0c46978e(unaff_r7 + 0xd08);
    }
  }
  else {
    puVar3 = (undefined4 *)func_0x0c064120();
    uVar2 = func_0x0c068494(*puVar3);
    func_0x0c06a09c(0x2c624736,uVar2,0x2c624655,0x1c7,0x2c713ebc);
    *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
LAB_0c369bce:
    iVar18 = *(int *)(unaff_r7 + 0x2c);
    piVar15[8] = iVar18;
    func_0x0c35e5e0(3,0x2c713f59,0x2c713a4d,0x1cb,iVar18);
    func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0xd08);
    FUN_0c3690e4(piVar15,unaff_r7 + 0xd08);
    func_0x0c0761d8(unaff_r7 + 0xd08);
    iVar18 = piVar15[0xb];
    *(int *)(unaff_r7 + 0xd08) = piVar15[10];
    *(int *)(unaff_r7 + 0xd0c) = iVar18;
    piVar15[10] = 0;
    piVar15[0xb] = 0;
    func_0x0c46978e(unaff_r7 + 0xd08);
    func_0x0c090914(iVar17);
  }
  func_0x0c46978e(unaff_r7 + 0x3c);
  func_0x0c0761d8(unaff_r7 + 0x4c);
  func_0x0c35d024(unaff_r7 + 0x58);
  return;
code_r0x0c36aa88:
  func_0x0c06a110(unaff_r7 + 0x508);
  goto LAB_0c36a8d6;
LAB_0c36afb2:
  iVar17 = func_0x0c06f508();
  piVar22 = *(int **)(unaff_r7 + 0x28);
  for (iVar17 = *(int *)(iVar17 + 8); iVar17 < 2; iVar17 = iVar17 + 1) {
    piVar11 = piVar22;
    func_0x0c3b6ae0(*(undefined4 *)(unaff_r7 + 0x48),iVar18,piVar19[iVar17],
                    *(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x20));
  }
LAB_0c36aec4:
  func_0x0c14c22c(*(undefined4 *)(unaff_r7 + 0x48));
  func_0x0c14cb08(iVar6);
  func_0x0c06a1e0(iVar18);
LAB_0c36a964:
  func_0x0c3b41e2(0x200d59f0);
  iVar6 = 0x2c713a4d;
  func_0x0c3b41e2(0x200d59fc);
  func_0x0c3b41e2(0x200d5a08);
  func_0x0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb,0x2c713a4d);
  func_0x0c078bfa(piVar15 + 0xf);
  unaff_r11 = (int *)piVar15[0x16];
  iVar18 = piVar15[10];
  piVar19 = (int *)piVar15[0x15];
  do {
    piVar22 = piVar19;
    if (unaff_r11 == piVar22) break;
    iVar17 = func_0x0c434c78(*piVar22,iVar18);
    piVar19 = piVar22 + 1;
  } while (iVar17 != 0);
  if (piVar22 == (int *)piVar15[0x16]) {
    iVar17 = func_0x0c071170(0x130);
    func_0x0c4349f0(iVar17,iVar18,0x130);
    if ((*(int *)(iVar18 + 300) != 0) && (*(int *)(iVar18 + 0x128) != 0)) {
      uVar2 = func_0x0c071170(*(int *)(iVar18 + 0x128) * 0x50);
      *(undefined4 *)(iVar17 + 300) = uVar2;
      func_0x0c4349f0(uVar2,*(undefined4 *)(iVar18 + 300),*(int *)(iVar18 + 0x128) * 0x50);
    }
    piVar19 = (int *)piVar15[0x16];
    if (piVar19 < (int *)piVar15[0x17]) {
      if (piVar19 != (int *)0x0) {
        *piVar19 = iVar17;
      }
      piVar15[0x16] = (int)(piVar19 + 1);
    }
    else {
      iVar18 = piVar15[0x15];
      uVar8 = ((int)piVar19 - iVar18 >> 2) + 1;
      if (0x3fffffff < uVar8) {
        do {
          uVar24 = func_0x0c064b80();
          do {
            uVar8 = (int)((ulonglong)uVar24 >> 0x20) - iVar18;
            if (uVar8 < 0x7fffffc1) {
              uVar8 = ((int)uVar8 >> 5) << 1;
              if (uVar8 < (uint)uVar24) {
                uVar8 = (uint)uVar24;
              }
            }
            else {
              uVar8 = 0x7ffffff;
            }
            func_0x0c471028(unaff_r7 + 0x908,uVar8);
            iVar18 = *(int *)(unaff_r7 + 0x910);
            if (iVar18 != 0) {
              func_0x0c469766(iVar18,unaff_r7 + 0xd08);
            }
            iVar21 = piVar15[0x46];
            iVar10 = piVar15[0x47];
            *(int *)(unaff_r7 + 0x910) = iVar18 + 0x20;
            while (iVar4 = *(int *)(unaff_r7 + 0x90c), iVar21 != iVar10) {
              iVar4 = iVar4 + -0x20;
              *(int *)(unaff_r7 + 0x2c) = iVar10 + -0x20;
              func_0x0c469766(iVar4);
              iVar10 = *(int *)(unaff_r7 + 0x2c);
              *(int *)(unaff_r7 + 0x90c) = iVar4;
            }
            iVar10 = piVar15[0x47];
            iVar21 = piVar15[0x46];
            piVar15[0x47] = iVar18 + 0x20;
            *(int *)(unaff_r7 + 0x910) = iVar10;
            iVar10 = piVar15[0x48];
            iVar18 = *(int *)(unaff_r7 + 0x914);
            piVar15[0x46] = iVar4;
            *(int *)(unaff_r7 + 0x90c) = iVar21;
            piVar15[0x48] = iVar18;
            *(int *)(unaff_r7 + 0x914) = iVar10;
            *(int *)(unaff_r7 + 0x908) = iVar21;
            while (*(int *)(unaff_r7 + 0x910) != iVar21) {
              *(int *)(unaff_r7 + 0x910) = *(int *)(unaff_r7 + 0x910) + -0x20;
              func_0x0c4697da();
            }
            if (iVar21 != 0) {
              func_0x0c4908d4(iVar21,iVar10 - iVar21);
            }
LAB_0c369d86:
            func_0x0c4697da(unaff_r7 + 0xd08);
            func_0x0c094f70(iVar6);
            iVar18 = func_0x0c09ba60(piVar15 + 0x36);
            if (iVar18 == 0) goto LAB_0c369ca2;
            in_r3 = (int *)0x2c5e8ede;
            piVar11 = (int *)0x2c713e24;
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273,0x2c713e9e,0x2c713e24,0x2c5e8ede,
                            0x2c7139af);
            uVar2 = 0x273;
LAB_0c369dc4:
            uVar24 = func_0x0c064b8a(0x2c71199a,uVar2,0);
LAB_0c369dca:
            iVar18 = piVar15[0x46];
            uVar8 = ((int)uVar24 - iVar18 >> 5) + 1;
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),uVar8);
          } while (uVar8 < 0x8000000);
        } while( true );
      }
      uVar7 = piVar15[0x17] - iVar18;
      if (uVar7 < 0x7ffffff9) {
        uVar7 = ((int)uVar7 >> 2) << 1;
        if (uVar7 < uVar8) {
          uVar7 = uVar8;
        }
      }
      else {
        uVar7 = 0x3fffffff;
      }
      func_0x0c187df8(unaff_r7 + 0xd08,uVar7);
      if (*(int **)(unaff_r7 + 0xd10) != (int *)0x0) {
        **(int **)(unaff_r7 + 0xd10) = iVar17;
      }
      *(int *)(unaff_r7 + 0xd10) = *(int *)(unaff_r7 + 0xd10) + 4;
      func_0x0c187582(piVar15 + 0x15,unaff_r7 + 0xd08);
      func_0x0c18755e(unaff_r7 + 0xd08);
    }
  }
  else {
    if (*(int *)(*piVar22 + 300) != 0) {
      func_0x0c070790();
    }
    func_0x0c4349f0(*piVar22,iVar18,0x130);
    if ((*(int *)(iVar18 + 300) != 0) && (*(int *)(iVar18 + 0x128) != 0)) {
      uVar2 = func_0x0c071170(*(int *)(iVar18 + 0x128) * 0x50);
      *(undefined4 *)(*piVar22 + 300) = uVar2;
      func_0x0c4349f0(*(undefined4 *)(*piVar22 + 300),*(undefined4 *)(iVar18 + 300),
                      *(int *)(iVar18 + 0x128) * 0x50);
    }
  }
  func_0x0c3682d4(piVar15);
  func_0x0c03cc28(piVar15 + 0xf);
  func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 0xd08);
  FUN_0c3690e4(piVar15,unaff_r7 + 0xd08);
  func_0x0c0761d8(unaff_r7 + 0xd08);
  func_0x0c35e5e0(1,0x2c714587,0x2c713a4d,0x1ff,0x2c713a4d);
  goto LAB_0c36a54a;
code_r0x0c36ad5a:
  func_0x0c3b6714(0x200d59f0,unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c06a0ec(iVar18,0x2c7144ef,unaff_r7 + 0xd08,iVar17);
  func_0x0c06a0ec(iVar18,0x2c714513,unaff_r7 + 0xd08,iVar17);
  func_0x0c3b4284(iVar18,piVar19,iVar17);
  func_0x0c06a0ec(iVar18,0x2c714532);
  func_0x0c14ad84(piVar5,piVar19);
  iVar10 = func_0x0c06f508();
  iVar21 = *(int *)(unaff_r7 + 0x24) - *(int *)(iVar10 + 8);
  iVar10 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar21 * 8) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(iVar10 + iVar21 * 8 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
  goto LAB_0c36aadc;
code_r0x0c3ea754:
  while( true ) {
    func_0x0c1097be(piVar15,0xfffffffe,0x2c759e61);
    func_0x0c109cd2(piVar15,0xfffffffe,piVar19,iVar17);
    iVar17 = iVar17 + (uint)((int *)0xfffffffe < piVar19);
    if (0x200d5a17 < (int)piVar19) break;
    func_0x0c109120(piVar15,0,5);
    uVar24 = func_0x0c48606c(*piVar5,piVar5[1]);
    uVar2 = (undefined4)((ulonglong)uVar24 >> 0x20);
    func_0x0c107232(piVar15,uVar2,(int)uVar24,uVar2);
    func_0x0c1097be(piVar15,0xfffffffe,0x2c69f4cf);
    uVar24 = func_0x0c486028(piVar5[2]);
    uVar2 = (undefined4)((ulonglong)uVar24 >> 0x20);
    func_0x0c107232(piVar15,uVar2,(int)uVar24,uVar2);
    func_0x0c1097be(piVar15,0xfffffffe,0x2c71433f);
    uVar24 = func_0x0c486028(piVar5[3]);
    uVar2 = (undefined4)((ulonglong)uVar24 >> 0x20);
    func_0x0c107232(piVar15,uVar2,(int)uVar24,uVar2);
    func_0x0c1097be(piVar15,0xfffffffe,unaff_r11);
    uVar24 = func_0x0c486028(piVar5[4]);
    uVar2 = (undefined4)((ulonglong)uVar24 >> 0x20);
    func_0x0c107232(piVar15,uVar2,(int)uVar24,uVar2);
    func_0x0c1097be(piVar15,0xfffffffe,0x2c65c393);
    uVar24 = func_0x0c486028(piVar5[5]);
    uVar2 = (undefined4)((ulonglong)uVar24 >> 0x20);
    func_0x0c107232(piVar15,uVar2,(int)uVar24,uVar2);
    piVar5 = piVar5 + 6;
    piVar19 = (int *)((int)piVar19 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar14 = piVar19;
    func_0x0c107232(piVar15);
    func_0x0c1097be(piVar15,0xfffffffe,unaff_r11);
    uVar24 = func_0x0c486028(piVar5[-6]);
    uVar2 = (undefined4)((ulonglong)uVar24 >> 0x20);
    func_0x0c107232(piVar15,uVar2,(int)uVar24,uVar2);
    func_0x0c1097be(piVar15,0xfffffffe,0x200d5a18);
    uVar24 = func_0x0c486028(piVar5[-5]);
    uVar2 = (undefined4)((ulonglong)uVar24 >> 0x20);
    func_0x0c107232(piVar15,uVar2,(int)uVar24,uVar2);
    func_0x0c1097be(piVar15,0xfffffffe,0x2c71433f);
    uVar24 = func_0x0c486028(piVar5[-4]);
    uVar2 = (undefined4)((ulonglong)uVar24 >> 0x20);
    func_0x0c107232(piVar15,uVar2,(int)uVar24,uVar2);
    func_0x0c1097be(piVar15,0xfffffffe,0x2c65c393);
    uVar24 = func_0x0c486028(piVar5[-3]);
    uVar2 = (undefined4)((ulonglong)uVar24 >> 0x20);
    func_0x0c107232(piVar15,uVar2,(int)uVar24,uVar2);
    func_0x0c1097be(piVar15,0xfffffffe,0x2c759e61);
    uVar24 = func_0x0c486004(piVar5[-2]);
    uVar2 = (undefined4)((ulonglong)uVar24 >> 0x20);
    func_0x0c107232(piVar15,uVar2,(int)uVar24,uVar2);
    func_0x0c1097be(piVar15,0xfffffffe,0x2c79939c);
    func_0x0c109cd2(piVar15,0xfffffffe,piVar14,iVar17);
    piVar19 = (int *)((int)piVar14 + 1);
    iVar17 = iVar17 + (uint)((int *)0xfffffffe < piVar14);
    iVar10 = *(int *)(unaff_r7 + 4);
    piVar22 = piVar5;
code_r0x0c3ea84c:
    piVar5 = piVar22 + 8;
    if (iVar10 <= (int)piVar14) break;
    func_0x0c109120(piVar15,0,6);
    iVar18 = *piVar22;
    iVar6 = piVar22[1];
code_r0x0c3ea864:
    func_0x0c48606c(iVar18,iVar6);
  }
code_r0x0c3ea690:
  func_0x0c0fa1a0(piVar15,piVar15[3] + -0x40,0);
  func_0x0c0ffd16(piVar15);
  return;
}


