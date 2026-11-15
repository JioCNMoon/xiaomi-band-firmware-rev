//  @ 0xc369930  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */

void FUN_0c369930(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char *pcVar15;
  int *piVar16;
  int *unaff_r4;
  uint uVar17;
  int unaff_r5;
  int *piVar18;
  int unaff_r7;
  char *pcVar19;
  int iVar20;
  int iVar21;
  int *unaff_r11;
  bool bVar22;
  undefined8 uVar23;
  uint uStack00000000;
  
  if (param_3 << 0x1f < 0) {
    uStack00000000 = *(int *)(param_4 + 8);
  }
  else {
    uStack00000000 = param_4 + 1;
  }
  func_0x0c35e5e0(3,param_2,0x2c713be6,0x33e);
  func_0x0c469c70(unaff_r7 + 0x908);
  func_0x0c0761d8(unaff_r7 + 0x308);
  func_0x0c35d024(unaff_r7 + 0x508);
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  puVar2 = (undefined4 *)func_0x0c4916d8(0x14);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0x2c714b90;
  puVar2[3] = 0;
  puVar2[4] = &UNK_0c3e3361;
  uVar8 = uRam00000104;
  *(undefined4 **)(unaff_r7 + 0x40) = puVar2;
  if (uVar8 < 3) {
    iVar3 = func_0x0c434888(0);
    if (iVar3 == 0) {
      uStack00000000 = 0x2c713a4d;
      func_0x0c35e5e0(3,0x2c713d56,0x2c713a4d,0x1a8);
      *(undefined4 *)(unaff_r7 + 0xd08) = 0;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 **)(unaff_r7 + 0xd0c) = puVar2;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      func_0x0c46978e(unaff_r7 + 0xd08);
      unaff_r4[8] = -1;
      func_0x0c434888();
      func_0x0c0781a8(unaff_r7 + 0xd08);
      *(undefined4 *)(unaff_r7 + 0x908) = 0;
      *(undefined4 *)(unaff_r7 + 0x90c) = 0;
      FUN_0c3690e4();
      func_0x0c46978e(unaff_r7 + 0x908);
      func_0x0c0761d8(unaff_r7 + 0xd08);
      iVar3 = func_0x0c36552c();
      if (iVar3 == 0) {
        func_0x0c090b8c(0);
        uStack00000000 = 0x2c713a4d;
        func_0x0c35e5e0(3,0x2c713bab,0x2c713a4d,0x1b0);
      }
    }
    else {
      *(undefined4 **)(unaff_r7 + 0xd0c) = puVar2;
      *(undefined4 *)(unaff_r7 + 0xd08) = 0;
      piVar5 = puVar2 + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar22 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar22);
      *piVar5 = *piVar5 + 1;
      iVar3 = unaff_r4[10];
      unaff_r4[10] = *(int *)(unaff_r7 + 0xd08);
      *(int *)(unaff_r7 + 0xd08) = iVar3;
      iVar3 = unaff_r4[0xb];
      unaff_r4[0xb] = *(int *)(unaff_r7 + 0xd0c);
      *(int *)(unaff_r7 + 0xd0c) = iVar3;
      func_0x0c46978e(unaff_r7 + 0xd08);
      iVar3 = func_0x0c0946ac();
      unaff_r4[8] = iVar3;
      if (iVar3 == 0) {
        piVar5 = unaff_r4 + 0xc;
        func_0x0c477d7a(piVar5);
        uVar4 = func_0x0c07833a(piVar5,0x2c65f041);
        func_0x0c07833a(uVar4,unaff_r4[10] + 0x80);
        uStack00000000 = 0x2c713a4d;
        func_0x0c35e5e0(1,0x2c713dba,0x2c713a4d,0x1c3);
        func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0x508);
        if (unaff_r4[0x18] != 0) {
          piVar18 = unaff_r4 + 0x49;
          func_0x0c094f54(piVar18);
          func_0x0c07813e(unaff_r7 + 0xd08,unaff_r7 + 0x508);
          *(int *)(unaff_r7 + 0xd14) = unaff_r4[10];
          iVar3 = unaff_r4[0xb];
          *(int *)(unaff_r7 + 0xd18) = iVar3;
          if (iVar3 != 0) {
            piVar12 = (int *)(iVar3 + 4);
            do {
              ExclusiveAccess(piVar12);
              bVar22 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar22);
            *piVar12 = *piVar12 + 1;
          }
          func_0x0c07813e(unaff_r7 + 0xd1c,piVar5);
          uVar8 = unaff_r4[0x47];
          uVar23 = *(undefined8 *)(unaff_r4 + 0x47);
          if ((uint)unaff_r4[0x48] <= uVar8) goto LAB_0c369dca;
          if (uVar8 != 0) {
            func_0x0c469766(uVar8,unaff_r7 + 0xd08);
          }
          unaff_r4[0x47] = uVar8 + 0x20;
          goto LAB_0c369d86;
        }
        func_0x0c35e5e0(2,0x2c713df2,0x2c713de0,0x26b);
LAB_0c369ca2:
        func_0x0c0761d8(unaff_r7 + 0x508);
        iVar3 = func_0x0c0949f8(unaff_r5);
        if (iVar3 == 0) {
          iVar3 = func_0x0c0944ac(*(undefined4 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r5 + 4));
          *(int *)(unaff_r7 + 0x2c) = iVar3;
          if (iVar3 != 0) {
            puVar2 = (undefined4 *)func_0x0c064120();
            uVar4 = func_0x0c068494(*puVar2);
            uStack00000000 = 0x2c713f0f;
            func_0x0c06a09c(0x2c624736,uVar4,0x2c624655,0x1ca);
            goto LAB_0c369cd8;
          }
          unaff_r4[8] = 0;
          func_0x0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
          *(int *)(unaff_r7 + 0x44) = unaff_r4[10];
          iVar3 = unaff_r4[0xb];
          *(int *)(unaff_r7 + 0x48) = iVar3;
          if (iVar3 != 0) {
            piVar5 = (int *)(iVar3 + 4);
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
          iVar3 = *unaff_r4;
          func_0x0c35d0f0(unaff_r7 + 0x508);
          if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
            uVar8 = unaff_r4[5];
            iVar6 = unaff_r4[6];
          }
          else {
            uVar8 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
            iVar6 = (int)unaff_r4 + 0x11;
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
                  iVar6 = unaff_r4[1] + iVar3 * 0xc;
                  if ((int)((uint)*(byte *)(unaff_r4[1] + iVar3 * 0xc) << 0x1f) < 0) {
                    uStack00000000 = *(int *)(iVar6 + 8);
                  }
                  else {
                    uStack00000000 = iVar6 + 1;
                  }
                  uVar4 = 0x2b4;
                  uVar13 = 0x2c713c90;
                  goto LAB_0c36a064;
                }
                iVar3 = func_0x0c34f874(unaff_r7 + 0x908,0x2c661ff0);
                if ((iVar3 == 0) ||
                   (iVar3 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0),
                   -1 < (int)((uint)*(ushort *)(iVar3 + 0xe) << 0x15))) {
                  uVar4 = 0x2c62996e;
                }
                else {
                  func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0);
                  uVar4 = func_0x0c34f43c();
                }
                *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
                uVar4 = func_0x0c434888(uVar4);
                func_0x0c0781a8(unaff_r7 + 0x88,*(undefined4 *)(unaff_r7 + 0x28),uVar4);
                if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                  uVar8 = *(uint *)(unaff_r7 + 0x8c);
                  if (uVar8 == 0) goto LAB_0c36a0f8;
                  pcVar19 = *(char **)(unaff_r7 + 0x90);
LAB_0c36a18a:
                  pcVar9 = pcVar19 + uVar8;
                  pcVar1 = pcVar19;
                  do {
                    pcVar15 = pcVar1;
                    if (pcVar9 == pcVar15) goto LAB_0c36a0f8;
                  } while ((*pcVar15 != '$') && (pcVar1 = pcVar15 + 1, *pcVar15 != '{'));
                  if (pcVar19 != pcVar15) goto LAB_0c36a0f8;
                  do {
                    *(char **)(unaff_r7 + 0x28) = pcVar9 + -1;
                    iVar3 = func_0x0c076f62(0x2c663460,1);
                    pcVar9 = *(char **)(unaff_r7 + 0x28);
                    if (iVar3 != 0) {
                      iVar3 = (int)pcVar9 - (int)pcVar19;
                      goto LAB_0c36a1be;
                    }
                  } while (pcVar19 != pcVar9);
                  iVar3 = -1;
LAB_0c36a1be:
                  iVar6 = func_0x0c434888(0x2c663460);
                  if (uVar8 - iVar6 != iVar3) goto LAB_0c36a0f8;
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                    uVar8 = *(uint *)(unaff_r7 + 0x8c);
                  }
                  else {
                    uVar8 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                  }
                  func_0x0c45e832((undefined4 *)(unaff_r7 + 0xd08),(undefined4 *)(unaff_r7 + 0x88),2
                                  ,uVar8 - 3);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                    func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x90),
                                    *(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
                  }
                  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xd08);
                  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xd0c);
                  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0xd10);
                  iVar3 = *(int *)(unaff_r7 + 0x44);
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
                  *(int *)(iVar3 + 0x128) =
                       (*(int *)(unaff_r7 + 0x30c) - *(int *)(unaff_r7 + 0x308) >> 4) * -0x33333333;
                  uVar4 = func_0x0c071170();
                  *(undefined4 *)(iVar3 + 300) = uVar4;
                  func_0x0c4349f0(uVar4,*(undefined4 *)(unaff_r7 + 0x308),
                                  *(int *)(iVar3 + 0x128) * 0x50);
                  piVar18 = (int *)0xffffffff;
                  unaff_r11 = (int *)0xffffffff;
                  for (piVar5 = (int *)0x0; (int)piVar5 < *(int *)(iVar3 + 0x128);
                      piVar5 = (int *)((int)piVar5 + 1)) {
                    iVar6 = *(int *)(iVar3 + 300);
                    *(int *)(unaff_r7 + 0x28) = (int)piVar5 * 0x50;
                    iVar6 = func_0x0c434c78(iVar6 + (int)piVar5 * 0x50,0x2c68fa91);
                    piVar12 = piVar5;
                    if ((iVar6 != 0) &&
                       (iVar6 = func_0x0c434c78(*(int *)(iVar3 + 300) + *(int *)(unaff_r7 + 0x28),
                                                0x2c654f15), piVar12 = unaff_r11, iVar6 == 0)) {
                      piVar18 = piVar5;
                    }
                    unaff_r11 = piVar12;
                  }
                  if ((1 < (int)piVar18 + 1U) || (piVar18 = unaff_r11, 1 < (int)unaff_r11 + 1U)) {
                    func_0x0c0669b4(puVar2,*(undefined4 *)(iVar3 + 300));
                    iVar6 = (int)piVar18 * 0x50;
                    func_0x0c0669b4(unaff_r7 + 0xd18,*(int *)(iVar3 + 300) + 0x10);
                    func_0x0c0669b4(*(int *)(iVar3 + 300),*(int *)(iVar3 + 300) + iVar6);
                    func_0x0c0669b4(*(int *)(iVar3 + 300) + 0x10,
                                    *(int *)(iVar3 + 300) + iVar6 + 0x10);
                    func_0x0c0669b4(*(int *)(iVar3 + 300) + iVar6,puVar2);
                    func_0x0c0669b4(*(int *)(iVar3 + 300) + iVar6 + 0x10,unaff_r7 + 0xd18);
                  }
                  func_0x0c187518(unaff_r7 + 0x308);
                  func_0x0c0761d8(unaff_r7 + 0xe0);
                }
                else {
                  uVar8 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                  if (uVar8 != 0) {
                    pcVar19 = (char *)(unaff_r7 + 0x89);
                    goto LAB_0c36a18a;
                  }
LAB_0c36a0f8:
                  iVar3 = *(int *)(unaff_r7 + 0x44);
LAB_0c36a0fa:
                  *(undefined4 *)(iVar3 + 0x128) = 1;
                  uVar4 = func_0x0c071170(0x50);
                  *(undefined4 *)(iVar3 + 300) = uVar4;
                  func_0x0c068350(uVar4,0xf,0x2c64bb12,0x2c654f15);
                  uVar8 = (uint)*(byte *)(unaff_r7 + 0x88);
                  bVar22 = (int)(uVar8 << 0x1f) < 0;
                  if (bVar22) {
                    uVar8 = *(uint *)(unaff_r7 + 0x90);
                  }
                  if (!bVar22) {
                    uVar8 = unaff_r7 + 0x89;
                  }
                  func_0x0c068350(*(int *)(iVar3 + 300) + 0x10,0x3f,0x2c64bb12,uVar8);
                }
                func_0x0c0761d8(unaff_r7 + 0x88);
              }
              else {
                func_0x0c35e5e0(3,0x2c713c49,0x2c713f87,0x2ae);
              }
            }
            else {
              if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
                uStack00000000 = *(int *)(unaff_r7 + 0x78);
              }
              else {
                uStack00000000 = unaff_r7 + 0x71;
              }
              uVar4 = 0x2aa;
              uVar13 = 0x2c713c1d;
LAB_0c36a064:
              func_0x0c35e5e0(3,uVar13,0x2c713f87,uVar4);
            }
            func_0x0c469c70(unaff_r7 + 0x908);
          }
          else {
            uStack00000000 = *(int *)(unaff_r7 + 0x508);
            func_0x0c35e5e0(3,0x2c713bf2,0x2c713f87,0x2a2);
          }
          func_0x0c0761d8(unaff_r7 + 0x70);
          func_0x0c35d024(unaff_r7 + 0x508);
          func_0x0c46978e(unaff_r7 + 0x44);
          iVar3 = func_0x0c071170(0x14);
          *(int *)(unaff_r5 + 0x20) = iVar3;
          if (iVar3 == 0) {
            puVar2 = (undefined4 *)func_0x0c064120();
            uVar4 = func_0x0c068494(*puVar2);
            uStack00000000 = 0x2c713f93;
            uVar13 = 0x1d5;
LAB_0c369fcc:
            func_0x0c06a09c(0x2c624736,uVar4,0x2c624655,uVar13);
            *(undefined4 *)(unaff_r5 + 0x20) = 0;
            func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x24));
            func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x20));
LAB_0c369fe4:
            uVar4 = 3;
            *(undefined4 *)(unaff_r4[10] + 0x120) = 0;
            uVar13 = 0x2c714013;
            uVar14 = 0x1de;
          }
          else {
            iVar3 = func_0x0c0ab878(0x2c626178,*(undefined4 *)(unaff_r5 + 0x24),
                                    *(undefined4 *)(unaff_r5 + 0x28),iVar3);
            if (iVar3 != 0) {
              puVar2 = (undefined4 *)func_0x0c064120();
              uVar4 = func_0x0c068494(*puVar2);
              uStack00000000 = 0x2c713fe0;
              uVar13 = 0x1d9;
              goto LAB_0c369fcc;
            }
            func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x24));
            if (*(int *)(unaff_r5 + 0x20) == 0) goto LAB_0c369fe4;
            func_0x0c4349f0(unaff_r4[10] + 0x10c,*(int *)(unaff_r5 + 0x20),0x14);
            uVar4 = 1;
            *(undefined4 *)(unaff_r4[10] + 0x120) = 0x14;
            uVar14 = 0x1db;
            uVar13 = 0x2c713fe9;
          }
          func_0x0c35e5e0(uVar4,uVar13,0x2c713a4d,uVar14);
          func_0x0c090914(unaff_r5);
          *(undefined4 *)(unaff_r7 + 0x908) = 0;
          *(undefined4 *)(unaff_r7 + 0x90c) = 0;
          *(undefined4 *)(unaff_r7 + 0x910) = 0;
          *(undefined4 *)(unaff_r7 + 0x914) = 0;
          *(undefined4 *)(unaff_r7 + 0x918) = 0;
          *(undefined4 *)(unaff_r7 + 0x91c) = 0;
          uVar13 = *(undefined4 *)(unaff_r7 + 0x3c);
          func_0x0c35d0f0(unaff_r7 + 0x908);
          func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aad0e);
          func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aaf2d);
          func_0x0c35d0ce(unaff_r7 + 0x908,uVar13);
          func_0x0c433618(unaff_r7 + 0x908);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x908);
          iVar3 = func_0x0c35d3ac(uVar4);
          if (iVar3 == 0) {
            if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
              iVar3 = unaff_r4[6];
            }
            else {
              iVar3 = (int)unaff_r4 + 0x11;
            }
            piVar5 = (int *)func_0x0c3658fc(unaff_r4,iVar3,uVar4);
            if (piVar5 == (int *)0x0) {
              uStack00000000 = 0x2c714042;
              func_0x0c35e5e0(3,0x2c714053,0x2c714042,0x391);
              unaff_r4[8] = 0;
            }
          }
          else {
            unaff_r5 = func_0x0c434888(uVar4);
            iVar3 = func_0x0c434888(0x2c714104);
            iVar3 = func_0x0c071170(iVar3 + unaff_r5 + 1);
            if (iVar3 == 0) {
              uStack00000000 = 0x2c7140e4;
              func_0x0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b);
              uVar4 = 0x39b;
              piVar18 = (int *)0x0;
              goto LAB_0c369dc4;
            }
            func_0x0c068300(iVar3,0x2c714102,uVar4);
            iVar6 = func_0x0c35d3ac(iVar3);
            if ((iVar6 != 0) && (iVar6 = func_0x0c36552c(unaff_r4,iVar3), iVar6 == 0)) {
              uStack00000000 = 0x2c714042;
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
            *(undefined4 *)(unaff_r7 + 0xd3c) = uVar4;
            *(int *)(unaff_r7 + 0xdc0) = iVar3;
            func_0x0c09cea0(unaff_r7 + 0xdf8);
            unaff_r11 = *(int **)(unaff_r7 + 0xd34);
            func_0x0c09986c(unaff_r7 + 0xd08);
            if (unaff_r11 == (int *)0x0) {
              uStack00000000 = 0x2c714042;
              func_0x0c35e5e0(3,0x2c714176,0x2c714042,0x3b5);
              if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
                iVar6 = unaff_r4[6];
              }
              else {
                iVar6 = (int)unaff_r4 + 0x11;
              }
              piVar5 = (int *)func_0x0c3658fc(unaff_r4,iVar6,uVar4);
              if (piVar5 == (int *)0x0) {
                unaff_r11 = (int *)0x0;
                uStack00000000 = 0x2c714042;
                func_0x0c35e5e0(3,0x2c714199,0x2c714042,0x3b8);
                *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
                *(undefined4 *)(unaff_r7 + 0xdc0) = uVar4;
                *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
                *(undefined4 *)(unaff_r7 + 0xd34) = 0;
                *(undefined4 *)(unaff_r7 + 0xd38) = 0;
                *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
                *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
                *(undefined4 *)(unaff_r7 + 0xd30) = 0;
                *(int *)(unaff_r7 + 0xd3c) = iVar3;
                func_0x0c09cea0(unaff_r7 + 0xdf8);
                iVar6 = *(int *)(unaff_r7 + 0xd34);
                func_0x0c09986c(unaff_r7 + 0xd08);
                if (iVar6 == 0) {
                  uStack00000000 = 0x2c714042;
                  func_0x0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2);
                }
                else {
                  uStack00000000 = 0x2c714042;
                  func_0x0c35e5e0(3,0x2c7141ec,0x2c714042,0x3bd);
                  unaff_r4[8] = iVar6;
                  unaff_r11 = (int *)0x0;
                }
              }
              else {
                uStack00000000 = 0x2c714042;
                func_0x0c35e5e0(3,0x2c714247,0x2c714042,0x3c7);
                iVar6 = func_0x0c36552c(unaff_r4,iVar3);
                if (iVar6 == 0) {
                  func_0x0c090b8c();
                  uStack00000000 = 0x2c714042;
                  func_0x0c35e5e0(2,0x2c714270,0x2c714042,0x3cb);
                }
              }
            }
            else {
              func_0x0c068494(unaff_r11);
              uStack00000000 = 0x2c714042;
              func_0x0c35e5e0(3,0x2c714144,0x2c714042,0x3af);
              unaff_r4[8] = (int)unaff_r11;
            }
            func_0x0c070790(iVar3);
          }
          func_0x0c35d024(unaff_r7 + 0x908);
          if (piVar5 != (int *)0x0) {
            uStack00000000 = uVar13;
            func_0x0c068350(unaff_r7 + 0xe0,0x100,0x2c714335,0x2c6aad0e);
            uStack00000000 = unaff_r7 + 0xe0;
            func_0x0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7);
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            cRam200d5a18 = '\0';
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
            *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0xe0;
            iVar3 = 0;
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
            *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
            piVar18 = (int *)(unaff_r7 + 0x34);
            while( true ) {
              iVar10 = 0x2c71433f;
              uVar23 = func_0x0c06e7d6(2,piVar18);
              iVar20 = (int)((ulonglong)uVar23 >> 0x20);
              iVar6 = (int)uVar23;
              if (iVar6 == -1) break;
              if (iVar6 < 0x70) {
                if (0x61 < iVar6) {
                  piVar16 = (int *)&UNK_0c36a814;
                  piVar12 = piVar5;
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
            uVar8 = *(uint *)(iVar6 + 8);
            if ((int)uVar8 < 2) {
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
              uVar8 = func_0x0c068494(*puVar2);
              func_0x0c06a09c(0x2c71448e,0x2c714481,*(undefined4 *)(unaff_r7 + 0x2c));
              goto LAB_0c36a8d6;
            }
            uVar4 = 0x2c714348;
            do {
              func_0x0c06a09c(uVar4);
LAB_0c36a8d6:
              uVar23 = func_0x0c06a344(1);
              uVar7 = (uint)((ulonglong)uVar23 >> 0x20);
              uVar17 = (int)unaff_r4 + (uint)((int *)0x70 < unaff_r4) + (int)uVar23;
              piVar18 = (int *)((int)piVar18 * 2 + (uint)(0x70 < uVar17));
              unaff_r4 = (int *)(uVar17 >> ((uint)piVar5 & 0x1f) |
                                uVar17 << 0x20 - ((uint)piVar5 & 0x1f));
              unaff_r7 = -(int)uVar23;
              piVar5 = (int *)((uint)&stack0x00000038 | (uint)piVar18);
              *piVar18 = -(int)piVar18;
              piVar18[1] = (((int)uVar7 >> (uVar7 & 0xff)) - uVar8) - (uint)(uVar17 < 0x71);
              piVar18[2] = (int)unaff_r4;
              piVar18[3] = (int)piVar5;
              piVar18[4] = (int)piVar18;
              piVar18[5] = unaff_r7;
              iVar6 = 0xd;
LAB_0c36a928:
              uVar8 = *(uint *)(unaff_r7 + 0xd10) & 0xf000;
              if (uVar8 == 0x4000) {
                *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r7 + 0x20);
                *(undefined4 *)(unaff_r7 + 0xd0c) = *(undefined4 *)(unaff_r7 + 0x1c);
                iVar3 = func_0x0c06f508(iVar6);
                func_0x0c41ea74(*(undefined4 *)(unaff_r7 + *(int *)(iVar3 + 8) * 4 + 0x34),
                                unaff_r7 + 0xd08);
                goto LAB_0c36a964;
              }
LAB_0c36aa68:
              iVar6 = 0x2c713a47;
              if (iVar3 != 0) {
                iVar6 = iVar3;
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
              iVar10 = func_0x0c06f508();
              uVar4 = func_0x0c14da68(piVar5,0x10 - *(int *)(iVar10 + 8));
              *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
              iVar10 = func_0x0c06f508();
              *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar10 + 8);
              *(int *)(unaff_r7 + 4) = unaff_r7 + 0x34;
LAB_0c36aadc:
              if (*(int *)(unaff_r7 + 0x24) < 2) {
                iVar3 = *(int *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x24) * 4);
                uVar8 = 0;
                *(undefined4 *)(unaff_r7 + 0x30) = 0;
                piVar18 = (int *)func_0x0c41eb6c(piVar5,unaff_r7 + 0x30,iVar3);
                if (piVar18 == (int *)0x0) {
                  iVar6 = func_0x0c06f4ac();
                  func_0x0c06a0ec(iVar6 + 0x1ac,0x2c7144da,iVar3);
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
                  func_0x0c3b4214(iVar10,0x400,iVar3,1);
                  func_0x0c41e44a(unaff_r7 + 0x308,iVar3,*(undefined4 *)(unaff_r7 + 0x1c));
                  uVar4 = func_0x0c434888(unaff_r7 + 0x308);
                  *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
                  func_0x0c0669b4(unaff_r7 + 0x908,0x2c714ba4);
                  func_0x0c3b4214(unaff_r7 + 0x90e,0x3f8,iVar3,0);
                  if (*(int *)(unaff_r7 + 0x14) != 0) {
                    func_0x0c0669b4(iVar10,unaff_r7 + 0x308);
                    iVar11 = *(int *)(unaff_r7 + 0x14);
                    iVar21 = *(int *)(unaff_r7 + 0x14);
                    *(undefined1 *)(iVar10 + iVar11) = 0x5f;
                    func_0x0c3b4214(iVar11 + 1 + iVar10,0x401 - iVar21,iVar3,0);
                  }
                  uStack00000000 = *(int *)(unaff_r7 + 0x10);
                  uVar8 = unaff_r7 + 0x908;
                  uVar23 = func_0x0c16f950(piVar5,piVar18,*(undefined4 *)(unaff_r7 + 0x30));
                  iVar10 = (int)((ulonglong)uVar23 >> 0x20);
                  *(int *)(unaff_r7 + 8) = (int)uVar23;
                  *(int *)(unaff_r7 + 0x14) = iVar10;
                  if (iVar10 != 6) {
                    func_0x0c14ad84(piVar5,piVar18);
                    if (cRam200d5a18 == '\0') {
                      uVar8 = 0;
                    }
                    else {
                      uVar8 = 3;
                    }
                    func_0x0c4349c0(unaff_r7 + 0x88,0,0x58);
                    *(uint *)(unaff_r7 + 0xa4) = uVar8 >> 1 | 0x100;
                    piVar18 = (int *)(unaff_r7 + 0x8c);
                    *(undefined4 *)(unaff_r7 + 0xa8) = 0xd4;
                    *(int **)(unaff_r7 + 0x88) = piVar5;
                    func_0x0c14adb0(piVar5,piVar18);
                    func_0x0c4349c0(unaff_r7 + 0xcc,0,0x14);
                    uVar8 = *(uint *)(unaff_r7 + 0x14);
                    iVar10 = func_0x0c17eb40(unaff_r7 + 0x88,extraout_r1,
                                             *(undefined4 *)(unaff_r7 + 8));
                    if (iVar10 == 0) {
                      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x8c);
                      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x90);
                      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x94);
                      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x98);
                      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x9c);
                      *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0xa0);
                      func_0x0c14adb0(*(undefined4 *)(unaff_r7 + 0x88),piVar18);
                      if (*(char *)(unaff_r7 + 0xa4) == '\0') {
                        uVar4 = 1;
                      }
                      else {
                        uVar4 = 0x41;
                      }
                      func_0x0c180da0(piVar18,uVar4);
                      iVar3 = *(int *)(unaff_r7 + 0x90);
                      uVar8 = unaff_r7 + 0x70;
                      *(uint *)(unaff_r7 + 0xc) = uVar8;
                      iVar10 = func_0x0c180d28(uVar8,*(int *)(unaff_r7 + 0x74) + iVar3);
                      *(int *)(unaff_r7 + 0x10) = iVar10;
                      if (iVar10 != 0) {
                        func_0x0c180db6(*(undefined4 *)(unaff_r7 + 0xc));
                        goto LAB_0c36acce;
                      }
                      func_0x0c434b28(*(int *)(unaff_r7 + 0x70) + iVar3,*(int *)(unaff_r7 + 0x70),
                                      *(undefined4 *)(unaff_r7 + 0x74));
                      func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x70),
                                      *(undefined4 *)(unaff_r7 + 0x8c),iVar3);
                      *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + iVar3;
                      func_0x0c180db6(piVar18);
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
                      piVar18 = *(int **)(unaff_r7 + 0x8c);
                      iVar3 = *(int *)(unaff_r7 + 0x90);
                      if (piVar18 != (int *)0x0) goto code_r0x0c36ad5a;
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
              for (iVar10 = 0; uVar8 = *(uint *)(iVar20 + 0x2c), iVar10 < (int)uVar8;
                  iVar10 = iVar10 + 1) {
                iVar11 = *(int *)(*(int *)(iVar20 + 0x38) + iVar10 * 4);
                if (-1 < iVar11 << 0x1f) {
                  uVar8 = (uint)(*(byte *)(iVar11 + 7) >> 7);
                  uVar23 = func_0x0c486004(((*(uint *)(iVar11 + 4) & 0x7fffffff) << uVar8) +
                                           (0x11 - uVar8));
                  uVar4 = func_0x0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fd00000)
                  ;
                  uVar23 = func_0x0c48cbb8(uVar4);
                  iVar11 = func_0x0c486638((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
                  iVar21 = iVar21 + 4 + iVar11 * 4;
                }
              }
              puVar2 = (undefined4 *)func_0x0c14ad62(iVar20,iVar21 + 1);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = *(undefined4 *)(iVar20 + 0x24);
                puVar2[1] = *(undefined4 *)(iVar20 + 0x2c);
                puVar2[2] = *(undefined4 *)(iVar20 + 0x28);
                puVar2[3] = *(undefined4 *)(iVar20 + 0x30);
                puVar2[4] = *(undefined4 *)(iVar20 + 0x3c);
                func_0x0c4349f0(puVar2 + 5,*(undefined4 *)(iVar20 + 0x34),
                                *(int *)(iVar20 + 0x24) << 2);
                iVar3 = *(int *)(iVar20 + 0x24);
                func_0x0c4349f0(puVar2 + iVar3 + 5,*(undefined4 *)(iVar20 + 0x38),
                                *(int *)(iVar20 + 0x2c) << 2);
                iVar10 = iVar3 * 4 + 0x14 + *(int *)(iVar20 + 0x2c) * 4;
                puVar2[*(int *)(iVar20 + 0x2c) + iVar3 + 5] = (iVar21 - iVar10) + -4;
                *(int *)(unaff_r7 + 0x28) = iVar10 + 4;
                *(undefined4 *)(unaff_r7 + 0xd08) = 0;
                while (*(int *)(unaff_r7 + 0x2c) < *(int *)(iVar20 + 0x2c)) {
                  iVar3 = *(int *)(*(int *)(iVar20 + 0x38) + *(int *)(unaff_r7 + 0x2c) * 4);
                  *(int *)(unaff_r7 + 0x24) = iVar3;
                  if (-1 < iVar3 << 0x1f) {
                    uVar8 = (uint)(*(byte *)(iVar3 + 7) >> 7);
                    uVar7 = ((*(uint *)(*(int *)(unaff_r7 + 0x24) + 4) & 0x7fffffff) << uVar8) +
                            (0x11 - uVar8);
                    uVar23 = func_0x0c486004(uVar7);
                    uVar4 = func_0x0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,
                                            0x3fd00000);
                    uVar23 = func_0x0c48cbb8(uVar4);
                    uVar23 = func_0x0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,
                                             0x40100000);
                    func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40100000);
                    uVar4 = func_0x0c486638();
                    iVar3 = *(int *)(unaff_r7 + 0x28);
                    *(undefined4 *)((int)puVar2 + iVar3) = uVar4;
                    iVar3 = iVar3 + 4;
                    *(int *)(unaff_r7 + 0x28) = iVar3;
                    func_0x0c4349f0((int)puVar2 + iVar3,*(undefined4 *)(unaff_r7 + 0x24),uVar7);
                    iVar3 = *(int *)(unaff_r7 + 0x28);
                    *(undefined4 *)((int)puVar2 + iVar3) = 1;
                    iVar3 = iVar3 + uVar7;
                    uVar8 = uVar7 & 3;
                    *(int *)(unaff_r7 + 0x28) = iVar3;
                    if (uVar8 != 0) {
                      if ((int)uVar7 < 1) {
                        uVar8 = -(-uVar7 & 3);
                      }
                      func_0x0c4349f0((int)puVar2 + iVar3,unaff_r7 + 0xd08,4 - uVar8);
                      *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + (4 - uVar8);
                    }
                  }
                  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
                }
                func_0x0c06a0ec(iVar6,0x2c7144ef,0x2c714553,iVar21);
                func_0x0c06a0ec(iVar6,0x2c714513,0x2c714553,iVar21);
                func_0x0c3b4284(iVar6,puVar2,iVar21);
                func_0x0c06a0ec(iVar6,0x2c714532);
                func_0x0c14ad54(iVar20,puVar2);
                iVar3 = func_0x0c06f508();
                for (iVar3 = *(int *)(iVar3 + 8); iVar3 < 2; iVar3 = iVar3 + 1) {
                  uVar23 = func_0x0c06f508();
                  puVar2 = (undefined4 *)
                           (*(int *)(unaff_r7 + 0x18) + (iVar3 - *(int *)((int)uVar23 + 8)) * 8);
                  func_0x0c35baf8(piVar5,(int)((ulonglong)uVar23 >> 0x20),*puVar2,puVar2[1]);
                }
                func_0x0c14ad84(piVar5,*(undefined4 *)(unaff_r7 + 0x18));
                goto LAB_0c36aec4;
              }
              uVar4 = 0x2c714537;
              piVar18 = (int *)0x0;
            } while( true );
          }
          uStack00000000 = 0x2c713a4d;
          func_0x0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7);
          if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
            iVar3 = unaff_r4[6];
          }
          else {
            iVar3 = (int)unaff_r4 + 0x11;
          }
          iVar3 = func_0x0c35d3ac(iVar3);
          if (iVar3 != 0) {
            if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
              iVar3 = unaff_r4[6];
            }
            else {
              iVar3 = (int)unaff_r4 + 0x11;
            }
            iVar3 = func_0x0c36552c(unaff_r4,iVar3);
            if (iVar3 == 0) {
              if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
                uVar8 = unaff_r4[6];
              }
              else {
                uVar8 = (int)unaff_r4 + 0x11;
              }
              func_0x0c090b8c(0);
              uStack00000000 = uVar8;
              func_0x0c35e5e0(3,0x2c7142fe,0x2c713a4d,0x1eb);
            }
          }
          func_0x0c434888();
          func_0x0c0781a8(unaff_r7 + 0xd08);
          FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
          func_0x0c0761d8(unaff_r7 + 0xd08);
LAB_0c36a54a:
          if (unaff_r4[10] != 0) {
            *(int *)(unaff_r7 + 0xd08) = unaff_r4[10];
            iVar3 = unaff_r4[0xb];
            unaff_r4[10] = 0;
            unaff_r4[0xb] = 0;
            *(int *)(unaff_r7 + 0xd0c) = iVar3;
            func_0x0c46978e(unaff_r7 + 0xd08);
          }
          goto LAB_0c369336;
        }
        puVar2 = (undefined4 *)func_0x0c064120();
        uVar4 = func_0x0c068494(*puVar2);
        uStack00000000 = 0x2c713ebc;
        func_0x0c06a09c(0x2c624736,uVar4,0x2c624655,0x1c7);
        *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
LAB_0c369cd8:
        uStack00000000 = *(uint *)(unaff_r7 + 0x2c);
        unaff_r4[8] = uStack00000000;
        func_0x0c35e5e0(3,0x2c713f59,0x2c713a4d,0x1cb);
        func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0xd08);
        FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
        func_0x0c0761d8(unaff_r7 + 0xd08);
        iVar3 = unaff_r4[0xb];
        *(int *)(unaff_r7 + 0xd08) = unaff_r4[10];
        *(int *)(unaff_r7 + 0xd0c) = iVar3;
        unaff_r4[10] = 0;
        unaff_r4[0xb] = 0;
      }
      else {
        uStack00000000 = unaff_r4[10] + 0x80;
        func_0x0c35e5e0(3,0x2c713d81,0x2c713a4d,0x1ba);
        func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0xd08);
        FUN_0c3690e4();
        func_0x0c0761d8(unaff_r7 + 0xd08);
        iVar3 = unaff_r4[10];
        unaff_r4[10] = 0;
        *(int *)(unaff_r7 + 0xd08) = iVar3;
        iVar3 = unaff_r4[0xb];
        unaff_r4[0xb] = 0;
        *(int *)(unaff_r7 + 0xd0c) = iVar3;
      }
      func_0x0c46978e(unaff_r7 + 0xd08);
    }
    func_0x0c090914(unaff_r5);
  }
  else {
    uStack00000000 = uVar8;
    func_0x0c35e5e0(3,0x2c713d0c,0x2c713a4d,0x1a1);
    unaff_r4[8] = -2;
    func_0x0c090914();
    func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0xd08);
    *(undefined4 *)(unaff_r7 + 0x908) = 0;
    *(undefined4 *)(unaff_r7 + 0x90c) = 0;
    FUN_0c3690e4();
    func_0x0c46978e(unaff_r7 + 0x908);
    func_0x0c0761d8(unaff_r7 + 0xd08);
  }
LAB_0c369336:
  func_0x0c46978e(unaff_r7 + 0x3c);
  func_0x0c0761d8(unaff_r7 + 0x4c);
  func_0x0c35d024(unaff_r7 + 0x58);
  return;
code_r0x0c36aa88:
  func_0x0c06a110(unaff_r7 + 0x508);
  goto LAB_0c36a8d6;
LAB_0c36afb2:
  iVar3 = func_0x0c06f508();
  for (iVar3 = *(int *)(iVar3 + 8); iVar3 < 2; iVar3 = iVar3 + 1) {
    uStack00000000 = *(int *)(unaff_r7 + 0x20);
    func_0x0c3b6ae0(*(undefined4 *)(unaff_r7 + 0x48),iVar6,piVar18[iVar3],
                    *(undefined4 *)(unaff_r7 + 0x1c));
  }
LAB_0c36aec4:
  func_0x0c14c22c(*(undefined4 *)(unaff_r7 + 0x48));
  func_0x0c14cb08(iVar20);
  func_0x0c06a1e0(iVar6);
LAB_0c36a964:
  func_0x0c3b41e2(0x200d59f0);
  piVar18 = (int *)0x2c713a4d;
  func_0x0c3b41e2(0x200d59fc);
  func_0x0c3b41e2(0x200d5a08);
  uStack00000000 = 0x2c713a4d;
  func_0x0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb);
  func_0x0c078bfa(unaff_r4 + 0xf);
  unaff_r11 = (int *)unaff_r4[0x16];
  iVar3 = unaff_r4[10];
  piVar5 = (int *)unaff_r4[0x15];
  do {
    piVar12 = piVar5;
    if (unaff_r11 == piVar12) break;
    iVar6 = func_0x0c434c78(*piVar12,iVar3);
    piVar5 = piVar12 + 1;
  } while (iVar6 != 0);
  if (piVar12 == (int *)unaff_r4[0x16]) {
    unaff_r5 = func_0x0c071170(0x130);
    func_0x0c4349f0(unaff_r5,iVar3,0x130);
    if ((*(int *)(iVar3 + 300) != 0) && (*(int *)(iVar3 + 0x128) != 0)) {
      uVar4 = func_0x0c071170(*(int *)(iVar3 + 0x128) * 0x50);
      *(undefined4 *)(unaff_r5 + 300) = uVar4;
      func_0x0c4349f0(uVar4,*(undefined4 *)(iVar3 + 300),*(int *)(iVar3 + 0x128) * 0x50);
    }
    piVar5 = (int *)unaff_r4[0x16];
    if (piVar5 < (int *)unaff_r4[0x17]) {
      if (piVar5 != (int *)0x0) {
        *piVar5 = unaff_r5;
      }
      unaff_r4[0x16] = (int)(piVar5 + 1);
    }
    else {
      iVar3 = unaff_r4[0x15];
      uVar8 = ((int)piVar5 - iVar3 >> 2) + 1;
      if (0x3fffffff < uVar8) {
        do {
          uVar23 = func_0x0c064b80();
          do {
            uVar8 = (int)((ulonglong)uVar23 >> 0x20) - iVar3;
            if (uVar8 < 0x7fffffc1) {
              uVar8 = ((int)uVar8 >> 5) << 1;
              if (uVar8 < (uint)uVar23) {
                uVar8 = (uint)uVar23;
              }
            }
            else {
              uVar8 = 0x7ffffff;
            }
            func_0x0c471028(unaff_r7 + 0x908,uVar8);
            iVar3 = *(int *)(unaff_r7 + 0x910);
            if (iVar3 != 0) {
              func_0x0c469766(iVar3,unaff_r7 + 0xd08);
            }
            iVar20 = unaff_r4[0x46];
            iVar6 = unaff_r4[0x47];
            *(int *)(unaff_r7 + 0x910) = iVar3 + 0x20;
            while (iVar10 = *(int *)(unaff_r7 + 0x90c), iVar20 != iVar6) {
              iVar10 = iVar10 + -0x20;
              *(int *)(unaff_r7 + 0x2c) = iVar6 + -0x20;
              func_0x0c469766(iVar10);
              iVar6 = *(int *)(unaff_r7 + 0x2c);
              *(int *)(unaff_r7 + 0x90c) = iVar10;
            }
            iVar6 = unaff_r4[0x47];
            iVar20 = unaff_r4[0x46];
            unaff_r4[0x47] = iVar3 + 0x20;
            *(int *)(unaff_r7 + 0x910) = iVar6;
            iVar6 = unaff_r4[0x48];
            iVar3 = *(int *)(unaff_r7 + 0x914);
            unaff_r4[0x46] = iVar10;
            *(int *)(unaff_r7 + 0x90c) = iVar20;
            unaff_r4[0x48] = iVar3;
            *(int *)(unaff_r7 + 0x914) = iVar6;
            *(int *)(unaff_r7 + 0x908) = iVar20;
            while (*(int *)(unaff_r7 + 0x910) != iVar20) {
              *(int *)(unaff_r7 + 0x910) = *(int *)(unaff_r7 + 0x910) + -0x20;
              func_0x0c4697da();
            }
            if (iVar20 != 0) {
              func_0x0c4908d4(iVar20,iVar6 - iVar20);
            }
LAB_0c369d86:
            func_0x0c4697da(unaff_r7 + 0xd08);
            func_0x0c094f70(piVar18);
            iVar3 = func_0x0c09ba60(unaff_r4 + 0x36);
            if (iVar3 == 0) goto LAB_0c369ca2;
            uStack00000000 = 0x2c713e9e;
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273);
            uVar4 = 0x273;
LAB_0c369dc4:
            uVar23 = func_0x0c064b8a(0x2c71199a,uVar4,0);
LAB_0c369dca:
            iVar3 = unaff_r4[0x46];
            uVar8 = ((int)uVar23 - iVar3 >> 5) + 1;
            uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar8);
          } while (uVar8 < 0x8000000);
        } while( true );
      }
      uVar7 = unaff_r4[0x17] - iVar3;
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
        **(int **)(unaff_r7 + 0xd10) = unaff_r5;
      }
      *(int *)(unaff_r7 + 0xd10) = *(int *)(unaff_r7 + 0xd10) + 4;
      func_0x0c187582(unaff_r4 + 0x15,unaff_r7 + 0xd08);
      func_0x0c18755e(unaff_r7 + 0xd08);
    }
  }
  else {
    if (*(int *)(*piVar12 + 300) != 0) {
      func_0x0c070790();
    }
    func_0x0c4349f0(*piVar12,iVar3,0x130);
    if ((*(int *)(iVar3 + 300) != 0) && (*(int *)(iVar3 + 0x128) != 0)) {
      uVar4 = func_0x0c071170(*(int *)(iVar3 + 0x128) * 0x50);
      *(undefined4 *)(*piVar12 + 300) = uVar4;
      func_0x0c4349f0(*(undefined4 *)(*piVar12 + 300),*(undefined4 *)(iVar3 + 300),
                      *(int *)(iVar3 + 0x128) * 0x50);
    }
  }
  func_0x0c3682d4(unaff_r4);
  func_0x0c03cc28(unaff_r4 + 0xf);
  func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 0xd08);
  FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
  func_0x0c0761d8(unaff_r7 + 0xd08);
  uStack00000000 = 0x2c713a4d;
  func_0x0c35e5e0(1,0x2c714587,0x2c713a4d,0x1ff);
  goto LAB_0c36a54a;
code_r0x0c36ad5a:
  func_0x0c3b6714(0x200d59f0,unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c06a0ec(iVar6,0x2c7144ef,unaff_r7 + 0xd08,iVar3);
  func_0x0c06a0ec(iVar6,0x2c714513,unaff_r7 + 0xd08,iVar3);
  func_0x0c3b4284(iVar6,piVar18,iVar3);
  func_0x0c06a0ec(iVar6,0x2c714532);
  func_0x0c14ad84(piVar5,piVar18);
  iVar10 = func_0x0c06f508();
  iVar21 = *(int *)(unaff_r7 + 0x24) - *(int *)(iVar10 + 8);
  iVar10 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar21 * 8) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(iVar10 + iVar21 * 8 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
  goto LAB_0c36aadc;
code_r0x0c3ea754:
  while( true ) {
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar18,iVar3);
    iVar3 = iVar3 + (uint)((int *)0xfffffffe < piVar18);
    if (0x200d5a17 < (int)piVar18) break;
    func_0x0c109120(unaff_r4,0,5);
    uVar23 = func_0x0c48606c(*piVar5,piVar5[1]);
    uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar4,(int)uVar23,uVar4);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c69f4cf);
    uVar23 = func_0x0c486028(piVar5[2]);
    uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar4,(int)uVar23,uVar4);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar23 = func_0x0c486028(piVar5[3]);
    uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar4,(int)uVar23,uVar4);
    func_0x0c1097be(unaff_r4,0xfffffffe,unaff_r11);
    uVar23 = func_0x0c486028(piVar5[4]);
    uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar4,(int)uVar23,uVar4);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar23 = func_0x0c486028(piVar5[5]);
    uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar4,(int)uVar23,uVar4);
    piVar5 = piVar5 + 6;
    piVar18 = (int *)((int)piVar18 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar16 = piVar18;
    func_0x0c107232(unaff_r4);
    func_0x0c1097be(unaff_r4,0xfffffffe,unaff_r11);
    uVar23 = func_0x0c486028(piVar5[-6]);
    uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar4,(int)uVar23,uVar4);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x200d5a18);
    uVar23 = func_0x0c486028(piVar5[-5]);
    uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar4,(int)uVar23,uVar4);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar23 = func_0x0c486028(piVar5[-4]);
    uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar4,(int)uVar23,uVar4);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar23 = func_0x0c486028(piVar5[-3]);
    uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar4,(int)uVar23,uVar4);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    uVar23 = func_0x0c486004(piVar5[-2]);
    uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar4,(int)uVar23,uVar4);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c79939c);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar16,iVar3);
    piVar18 = (int *)((int)piVar16 + 1);
    iVar3 = iVar3 + (uint)((int *)0xfffffffe < piVar16);
    iVar10 = *(int *)(unaff_r7 + 4);
    piVar12 = piVar5;
code_r0x0c3ea84c:
    piVar5 = piVar12 + 8;
    if (iVar10 <= (int)piVar16) break;
    func_0x0c109120(unaff_r4,0,6);
    iVar6 = *piVar12;
    iVar20 = piVar12[1];
code_r0x0c3ea864:
    func_0x0c48606c(iVar6,iVar20);
  }
code_r0x0c3ea690:
  func_0x0c0fa1a0(unaff_r4,unaff_r4[3] + -0x40,0);
  func_0x0c0ffd16(unaff_r4);
  return;
}


