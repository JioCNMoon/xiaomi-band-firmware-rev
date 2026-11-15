//  @ 0xc369634  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */

void FUN_0c369634(void)

{
  code *pcVar1;
  char *pcVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  char *pcVar17;
  int *piVar18;
  uint unaff_r4;
  uint uVar19;
  int unaff_r5;
  int *piVar20;
  undefined4 unaff_r6;
  int iVar21;
  int *piVar22;
  int unaff_r7;
  char *pcVar23;
  int *unaff_r11;
  bool bVar24;
  undefined8 uVar25;
  
  *(undefined4 *)(unaff_r7 + 0x308) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x30c) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x310) = unaff_r6;
  func_0x0c0780e8();
  func_0x0c0782c0(unaff_r7 + 0x308,0x2c70ae9f,0xe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x308) << 0x1f) < 0) {
    iVar8 = *(int *)(unaff_r7 + 0x310);
  }
  else {
    iVar8 = unaff_r7 + 0x309;
  }
  iVar8 = func_0x0c35d3d4(unaff_r7 + 0x508,iVar8);
  if (iVar8 != 0) {
    func_0x0c35e5e0(3,0x2c713bf2,0x2c713be6,0x32b);
    func_0x0c0761d8(unaff_r7 + 0x308);
    func_0x0c35d024(unaff_r7 + 0x508);
    puVar4 = (undefined4 *)func_0x0c4916d8(0x14);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0x2c714b90;
    puVar4[3] = 0;
    puVar4[4] = &UNK_0c3e3361;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc3696a8);
    (*pcVar1)();
  }
  func_0x0c433618(unaff_r7 + 0x508);
  func_0x0c45d574(unaff_r7 + 0x908);
  iVar8 = func_0x0c34f61c(unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x508));
  if (*(char *)(iVar8 + 0x30) == '\0') {
    if (((*(short *)(unaff_r7 + 0x916) == 3) &&
        (iVar8 = func_0x0c34f874(unaff_r7 + 0x908,0x2c64c854), iVar8 != 0)) &&
       (iVar8 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854),
       (int)((uint)*(ushort *)(iVar8 + 0xe) << 0x15) < 0)) {
      func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854);
      iVar8 = func_0x0c34f43c();
      if ((iVar8 == 0) || (iVar21 = func_0x0c434888(), iVar21 == 0)) {
        uVar9 = 0x2c713c90;
        uVar14 = 0x33e;
        goto LAB_0c3696e6;
      }
      iVar21 = func_0x0c071170(0x130);
      func_0x0c068350(iVar21,0x80,0x2c64bb12,iVar8);
      iVar8 = func_0x0c34f874(unaff_r7 + 0x908,0x2c6bd6fe);
      if ((iVar8 == 0) ||
         (iVar8 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c6bd6fe),
         -1 < (int)((uint)*(ushort *)(iVar8 + 0xe) << 0x15))) {
        uVar9 = 0x2c62996e;
      }
      else {
        func_0x0c34f7d8(unaff_r7 + 0x908,0x2c6bd6fe);
        uVar9 = func_0x0c34f43c();
      }
      func_0x0c068350(unaff_r7 + 0xd08,0x40,0x2c64bb12,uVar9);
      if (*(char *)(unaff_r7 + 0xd08) == '/') {
        uVar15 = 1;
      }
      else {
        uVar15 = (uint)(*(char *)(unaff_r7 + 0xd08) == '\\');
      }
      func_0x0c0675c0(iVar21 + 0x80,uVar15 + unaff_r7 + 0xd08,0x3f);
      iVar8 = func_0x0c34f874(unaff_r7 + 0x908,0x2c70db9e);
      if ((iVar8 == 0) ||
         (iVar8 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c70db9e),
         -1 < (int)((uint)*(ushort *)(iVar8 + 0xe) << 0x15))) {
        uVar9 = 0x2c62996e;
      }
      else {
        func_0x0c34f7d8(unaff_r7 + 0x908,0x2c70db9e);
        uVar9 = func_0x0c34f43c();
      }
      func_0x0c068350(iVar21 + 0xc0,0x40,0x2c64bb12,uVar9);
      uVar9 = func_0x0c41e95c(unaff_r7 + 0x908,0x2c712759,1);
      *(undefined4 *)(iVar21 + 0x104) = uVar9;
      uVar9 = func_0x0c41e95c(unaff_r7 + 0x908,0x2c6aa8c2,0);
      *(undefined4 *)(iVar21 + 0x100) = uVar9;
      uVar9 = func_0x0c41e95c(unaff_r7 + 0x908,0x2c712765,0);
      *(undefined4 *)(iVar21 + 0x108) = uVar9;
      *(undefined1 *)(iVar21 + 0x10c) = 0;
      *(undefined4 *)(iVar21 + 0x120) = 0;
      bVar3 = func_0x0c41892c(unaff_r7 + 0x908,0x2c713cc6);
      *(byte *)(iVar21 + 0x124) = bVar3 ^ 1;
      iVar8 = func_0x0c41892c(unaff_r7 + 0x908,0x2c713cda);
      if (iVar8 == 0) {
        iVar8 = func_0x0c41892c(unaff_r7 + 0x908,0x2c713ce7);
      }
      *(char *)(iVar21 + 0x125) = (char)iVar8;
      iVar8 = func_0x0c34f874(unaff_r7 + 0x908,0x2c77af05);
      if ((iVar8 == 0) ||
         (iVar8 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c77af05), *(short *)(iVar8 + 0xe) != 3)) {
LAB_0c369a10:
        iVar8 = 0;
      }
      else {
        uVar9 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c77af05);
        iVar7 = unaff_r7 + 0xe0;
        func_0x0c36573c(iVar7,uVar9);
        iVar8 = func_0x0c34f874(*(undefined4 *)(unaff_r7 + 0xe0),0x2c6ab5bb);
        if (iVar8 != 0) {
          uVar9 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c77af05);
          func_0x0c36573c(iVar7,uVar9);
          iVar12 = func_0x0c34f7d8(*(undefined4 *)(unaff_r7 + 0xe0),0x2c6ab5bb);
          if (((*(short *)(iVar12 + 0xe) == 3) &&
              (iVar8 = func_0x0c34f874(iVar12,0x2c713cf6), iVar8 != 0)) &&
             (iVar5 = func_0x0c34f7d8(iVar12,0x2c713cf6), *(short *)(iVar5 + 0xe) == 4)) {
            uVar9 = func_0x0c34f7d8(iVar12,0x2c713cf6);
            func_0x0c34f460(iVar7,uVar9);
            uVar9 = *(undefined4 *)(unaff_r7 + 0xe0);
            iVar7 = func_0x0c34f514(uVar9);
            uVar9 = func_0x0c34f534(uVar9);
            *(undefined4 *)(unaff_r7 + 0x2c) = uVar9;
            for (; iVar7 != *(int *)(unaff_r7 + 0x2c); iVar7 = iVar7 + 0x10) {
              if ((int)((uint)*(ushort *)(iVar7 + 0xe) << 0x15) < 0) {
                uVar9 = func_0x0c34f43c(iVar7);
                iVar12 = func_0x0c434c78(uVar9,0x2c713cff);
                if (iVar12 == 0) goto LAB_0c369912;
                if ((int)((uint)*(ushort *)(iVar7 + 0xe) << 0x15) < 0) {
                  uVar9 = func_0x0c34f43c(iVar7);
                  iVar12 = func_0x0c434c78(uVar9,0x2c713ce7);
                  if (iVar12 == 0) goto LAB_0c369912;
                }
              }
            }
          }
          goto LAB_0c369a10;
        }
      }
LAB_0c369912:
      *(char *)(iVar21 + 0x126) = (char)iVar8;
      *(undefined4 *)(iVar21 + 300) = 0;
      goto LAB_0c369706;
    }
    func_0x0c35e5e0(3,0x2c713c49,0x2c713be6,0x338);
  }
  else {
    uVar14 = 0x334;
    uVar9 = 0x2c713c1d;
LAB_0c3696e6:
    func_0x0c35e5e0(3,uVar9,0x2c713be6,uVar14);
  }
  iVar21 = 0;
LAB_0c369706:
  func_0x0c469c70(unaff_r7 + 0x908);
  func_0x0c0761d8(unaff_r7 + 0x308);
  func_0x0c35d024(unaff_r7 + 0x508);
  *(int *)(unaff_r7 + 0x3c) = iVar21;
  puVar4 = (undefined4 *)func_0x0c4916d8(0x14);
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0x2c714b90;
  puVar4[3] = iVar21;
  puVar4[4] = &UNK_0c3e3361;
  uVar15 = *(uint *)(iVar21 + 0x104);
  *(undefined4 **)(unaff_r7 + 0x40) = puVar4;
  if (uVar15 < 3) {
    iVar8 = func_0x0c434888(iVar21);
    if (iVar8 == 0) {
      func_0x0c35e5e0(3,0x2c713d56,0x2c713a4d,0x1a8);
      *(int *)(unaff_r7 + 0xd08) = iVar21;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 **)(unaff_r7 + 0xd0c) = puVar4;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      func_0x0c46978e(unaff_r7 + 0xd08);
      *(undefined4 *)(unaff_r4 + 0x20) = 0xffffffff;
      func_0x0c434888();
      func_0x0c0781a8(unaff_r7 + 0xd08);
      *(undefined4 *)(unaff_r7 + 0x908) = 0;
      *(undefined4 *)(unaff_r7 + 0x90c) = 0;
      FUN_0c3690e4();
      func_0x0c46978e(unaff_r7 + 0x908);
      func_0x0c0761d8(unaff_r7 + 0xd08);
      iVar8 = func_0x0c36552c();
      if (iVar8 == 0) {
        func_0x0c090b8c(0);
        func_0x0c35e5e0(3,0x2c713bab,0x2c713a4d,0x1b0);
      }
    }
    else {
      *(undefined4 **)(unaff_r7 + 0xd0c) = puVar4;
      *(int *)(unaff_r7 + 0xd08) = iVar21;
      piVar6 = puVar4 + 1;
      do {
        ExclusiveAccess(piVar6);
        bVar24 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar24);
      *piVar6 = *piVar6 + 1;
      uVar9 = *(undefined4 *)(unaff_r4 + 0x28);
      *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r7 + 0xd08);
      *(undefined4 *)(unaff_r7 + 0xd08) = uVar9;
      uVar9 = *(undefined4 *)(unaff_r4 + 0x2c);
      *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r7 + 0xd0c);
      *(undefined4 *)(unaff_r7 + 0xd0c) = uVar9;
      func_0x0c46978e(unaff_r7 + 0xd08);
      iVar8 = func_0x0c0946ac();
      *(int *)(unaff_r4 + 0x20) = iVar8;
      if (iVar8 == 0) {
        iVar8 = unaff_r4 + 0x30;
        func_0x0c477d7a(iVar8);
        uVar9 = func_0x0c07833a(iVar8,0x2c65f041);
        func_0x0c07833a(uVar9,*(int *)(unaff_r4 + 0x28) + 0x80);
        func_0x0c35e5e0(1,0x2c713dba,0x2c713a4d,0x1c3);
        func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0x508);
        if (*(int *)(unaff_r4 + 0x60) != 0) {
          iVar21 = unaff_r4 + 0x124;
          func_0x0c094f54(iVar21);
          func_0x0c07813e(unaff_r7 + 0xd08,unaff_r7 + 0x508);
          *(undefined4 *)(unaff_r7 + 0xd14) = *(undefined4 *)(unaff_r4 + 0x28);
          iVar7 = *(int *)(unaff_r4 + 0x2c);
          *(int *)(unaff_r7 + 0xd18) = iVar7;
          if (iVar7 != 0) {
            piVar6 = (int *)(iVar7 + 4);
            do {
              ExclusiveAccess(piVar6);
              bVar24 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar24);
            *piVar6 = *piVar6 + 1;
          }
          func_0x0c07813e(unaff_r7 + 0xd1c,iVar8);
          uVar15 = *(uint *)(unaff_r4 + 0x11c);
          uVar25 = *(undefined8 *)(unaff_r4 + 0x11c);
          if (*(uint *)(unaff_r4 + 0x120) <= uVar15) goto LAB_0c369dca;
          if (uVar15 != 0) {
            func_0x0c469766(uVar15,unaff_r7 + 0xd08);
          }
          *(uint *)(unaff_r4 + 0x11c) = uVar15 + 0x20;
          goto LAB_0c369d86;
        }
        func_0x0c35e5e0(2,0x2c713df2,0x2c713de0,0x26b);
LAB_0c369ca2:
        func_0x0c0761d8(unaff_r7 + 0x508);
        iVar8 = func_0x0c0949f8(unaff_r5);
        if (iVar8 == 0) {
          iVar8 = func_0x0c0944ac(*(undefined4 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r5 + 4));
          *(int *)(unaff_r7 + 0x2c) = iVar8;
          if (iVar8 != 0) {
            puVar4 = (undefined4 *)func_0x0c064120();
            uVar9 = func_0x0c068494(*puVar4);
            func_0x0c06a09c(0x2c624736,uVar9,0x2c624655,0x1ca);
            goto LAB_0c369cd8;
          }
          *(undefined4 *)(unaff_r4 + 0x20) = 0;
          func_0x0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
          *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r4 + 0x28);
          iVar8 = *(int *)(unaff_r4 + 0x2c);
          *(int *)(unaff_r7 + 0x48) = iVar8;
          if (iVar8 != 0) {
            piVar6 = (int *)(iVar8 + 4);
            do {
              ExclusiveAccess(piVar6);
              bVar24 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar24);
            *piVar6 = *piVar6 + 1;
          }
          *(undefined4 *)(unaff_r7 + 0x508) = 0;
          *(undefined4 *)(unaff_r7 + 0x50c) = 0;
          *(undefined4 *)(unaff_r7 + 0x510) = 0;
          *(undefined4 *)(unaff_r7 + 0x514) = 0;
          *(undefined4 *)(unaff_r7 + 0x518) = 0;
          *(undefined4 *)(unaff_r7 + 0x51c) = 0;
          func_0x0c35d0f0(unaff_r7 + 0x508);
          if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
            uVar15 = *(uint *)(unaff_r4 + 0x14);
            iVar8 = *(int *)(unaff_r4 + 0x18);
          }
          else {
            uVar15 = (uint)(*(byte *)(unaff_r4 + 0x10) >> 1);
            iVar8 = unaff_r4 + 0x11;
          }
          *(undefined4 *)(unaff_r7 + 0x70) = 0;
          *(undefined4 *)(unaff_r7 + 0x74) = 0;
          *(undefined4 *)(unaff_r7 + 0x78) = 0;
          func_0x0c0780e8(unaff_r7 + 0x70,iVar8,uVar15,uVar15 + 0xe);
          func_0x0c0782c0(unaff_r7 + 0x70,0x2c70ae9f,0xe);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
            iVar8 = *(int *)(unaff_r7 + 0x78);
          }
          else {
            iVar8 = unaff_r7 + 0x71;
          }
          iVar8 = func_0x0c35d3d4(unaff_r7 + 0x508,iVar8);
          if (iVar8 == 0) {
            func_0x0c433618(unaff_r7 + 0x508);
            func_0x0c45d574(unaff_r7 + 0x908);
            iVar8 = func_0x0c34f61c(unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x508));
            if (*(char *)(iVar8 + 0x30) == '\0') {
              if (((*(short *)(unaff_r7 + 0x916) == 3) &&
                  (iVar8 = func_0x0c34f874(unaff_r7 + 0x908,0x2c64c854), iVar8 != 0)) &&
                 (iVar8 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854),
                 (int)((uint)*(ushort *)(iVar8 + 0xe) << 0x15) < 0)) {
                func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854);
                iVar8 = func_0x0c34f43c();
                if ((iVar8 == 0) || (iVar8 = func_0x0c434888(), iVar8 == 0)) {
                  uVar9 = 0x2b4;
                  uVar14 = 0x2c713c90;
                  goto LAB_0c36a064;
                }
                iVar8 = func_0x0c34f874(unaff_r7 + 0x908,0x2c661ff0);
                if ((iVar8 == 0) ||
                   (iVar8 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0),
                   -1 < (int)((uint)*(ushort *)(iVar8 + 0xe) << 0x15))) {
                  uVar9 = 0x2c62996e;
                }
                else {
                  func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0);
                  uVar9 = func_0x0c34f43c();
                }
                *(undefined4 *)(unaff_r7 + 0x28) = uVar9;
                uVar9 = func_0x0c434888(uVar9);
                func_0x0c0781a8(unaff_r7 + 0x88,*(undefined4 *)(unaff_r7 + 0x28),uVar9);
                if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                  uVar15 = *(uint *)(unaff_r7 + 0x8c);
                  if (uVar15 == 0) goto LAB_0c36a0f8;
                  pcVar23 = *(char **)(unaff_r7 + 0x90);
LAB_0c36a18a:
                  pcVar11 = pcVar23 + uVar15;
                  pcVar2 = pcVar23;
                  do {
                    pcVar17 = pcVar2;
                    if (pcVar11 == pcVar17) goto LAB_0c36a0f8;
                  } while ((*pcVar17 != '$') && (pcVar2 = pcVar17 + 1, *pcVar17 != '{'));
                  if (pcVar23 != pcVar17) goto LAB_0c36a0f8;
                  do {
                    *(char **)(unaff_r7 + 0x28) = pcVar11 + -1;
                    iVar8 = func_0x0c076f62(0x2c663460,1);
                    pcVar11 = *(char **)(unaff_r7 + 0x28);
                    if (iVar8 != 0) {
                      iVar8 = (int)pcVar11 - (int)pcVar23;
                      goto LAB_0c36a1be;
                    }
                  } while (pcVar23 != pcVar11);
                  iVar8 = -1;
LAB_0c36a1be:
                  iVar21 = func_0x0c434888(0x2c663460);
                  if (uVar15 - iVar21 != iVar8) goto LAB_0c36a0f8;
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                    uVar15 = *(uint *)(unaff_r7 + 0x8c);
                  }
                  else {
                    uVar15 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                  }
                  func_0x0c45e832((undefined4 *)(unaff_r7 + 0xd08),(undefined4 *)(unaff_r7 + 0x88),2
                                  ,uVar15 - 3);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                    func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x90),
                                    *(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
                  }
                  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xd08);
                  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xd0c);
                  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0xd10);
                  iVar8 = *(int *)(unaff_r7 + 0x44);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                    uVar15 = *(uint *)(unaff_r7 + 0x8c);
                  }
                  else {
                    uVar15 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                  }
                  if (uVar15 == 0) goto LAB_0c36a0fa;
                  func_0x0c07813e(unaff_r7 + 0xe0,unaff_r11);
                  iVar21 = func_0x0c07833a(unaff_r7 + 0xe0,0x2c709c00);
                  *(undefined4 *)(unaff_r7 + 0x308) = 0;
                  *(undefined4 *)(unaff_r7 + 0x30c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x310) = 0;
                  puVar4 = (undefined4 *)(unaff_r7 + 0xd08);
                  bVar24 = (int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0;
                  if (bVar24) {
                    iVar21 = *(int *)(unaff_r7 + 0xe8);
                  }
                  *puVar4 = 0x2c714b6c;
                  if (!bVar24) {
                    iVar21 = unaff_r7 + 0xe1;
                  }
                  *(int *)(unaff_r7 + 0xd0c) = unaff_r7 + 0x88;
                  *(undefined4 **)(unaff_r7 + 0xd18) = puVar4;
                  func_0x0c471260(iVar21,puVar4,unaff_r7 + 0x308);
                  func_0x0c46995c(puVar4);
                  *(int *)(iVar8 + 0x128) =
                       (*(int *)(unaff_r7 + 0x30c) - *(int *)(unaff_r7 + 0x308) >> 4) * -0x33333333;
                  uVar9 = func_0x0c071170();
                  *(undefined4 *)(iVar8 + 300) = uVar9;
                  func_0x0c4349f0(uVar9,*(undefined4 *)(unaff_r7 + 0x308),
                                  *(int *)(iVar8 + 0x128) * 0x50);
                  piVar22 = (int *)0xffffffff;
                  unaff_r11 = (int *)0xffffffff;
                  for (piVar6 = (int *)0x0; (int)piVar6 < *(int *)(iVar8 + 0x128);
                      piVar6 = (int *)((int)piVar6 + 1)) {
                    iVar21 = *(int *)(iVar8 + 300);
                    *(int *)(unaff_r7 + 0x28) = (int)piVar6 * 0x50;
                    iVar21 = func_0x0c434c78(iVar21 + (int)piVar6 * 0x50,0x2c68fa91);
                    piVar20 = piVar6;
                    if ((iVar21 != 0) &&
                       (iVar21 = func_0x0c434c78(*(int *)(iVar8 + 300) + *(int *)(unaff_r7 + 0x28),
                                                 0x2c654f15), piVar20 = unaff_r11, iVar21 == 0)) {
                      piVar22 = piVar6;
                    }
                    unaff_r11 = piVar20;
                  }
                  if ((1 < (int)piVar22 + 1U) || (piVar22 = unaff_r11, 1 < (int)unaff_r11 + 1U)) {
                    func_0x0c0669b4(puVar4,*(undefined4 *)(iVar8 + 300));
                    iVar21 = (int)piVar22 * 0x50;
                    func_0x0c0669b4(unaff_r7 + 0xd18,*(int *)(iVar8 + 300) + 0x10);
                    func_0x0c0669b4(*(int *)(iVar8 + 300),*(int *)(iVar8 + 300) + iVar21);
                    func_0x0c0669b4(*(int *)(iVar8 + 300) + 0x10,
                                    *(int *)(iVar8 + 300) + iVar21 + 0x10);
                    func_0x0c0669b4(*(int *)(iVar8 + 300) + iVar21,puVar4);
                    func_0x0c0669b4(*(int *)(iVar8 + 300) + iVar21 + 0x10,unaff_r7 + 0xd18);
                  }
                  func_0x0c187518(unaff_r7 + 0x308);
                  func_0x0c0761d8(unaff_r7 + 0xe0);
                }
                else {
                  uVar15 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                  if (uVar15 != 0) {
                    pcVar23 = (char *)(unaff_r7 + 0x89);
                    goto LAB_0c36a18a;
                  }
LAB_0c36a0f8:
                  iVar8 = *(int *)(unaff_r7 + 0x44);
LAB_0c36a0fa:
                  *(undefined4 *)(iVar8 + 0x128) = 1;
                  uVar9 = func_0x0c071170(0x50);
                  *(undefined4 *)(iVar8 + 300) = uVar9;
                  func_0x0c068350(uVar9,0xf,0x2c64bb12,0x2c654f15);
                  uVar15 = (uint)*(byte *)(unaff_r7 + 0x88);
                  bVar24 = (int)(uVar15 << 0x1f) < 0;
                  if (bVar24) {
                    uVar15 = *(uint *)(unaff_r7 + 0x90);
                  }
                  if (!bVar24) {
                    uVar15 = unaff_r7 + 0x89;
                  }
                  func_0x0c068350(*(int *)(iVar8 + 300) + 0x10,0x3f,0x2c64bb12,uVar15);
                }
                func_0x0c0761d8(unaff_r7 + 0x88);
              }
              else {
                func_0x0c35e5e0(3,0x2c713c49,0x2c713f87,0x2ae);
              }
            }
            else {
              uVar9 = 0x2aa;
              uVar14 = 0x2c713c1d;
LAB_0c36a064:
              func_0x0c35e5e0(3,uVar14,0x2c713f87,uVar9);
            }
            func_0x0c469c70(unaff_r7 + 0x908);
          }
          else {
            func_0x0c35e5e0(3,0x2c713bf2,0x2c713f87,0x2a2);
          }
          func_0x0c0761d8(unaff_r7 + 0x70);
          func_0x0c35d024(unaff_r7 + 0x508);
          func_0x0c46978e(unaff_r7 + 0x44);
          iVar8 = func_0x0c071170(0x14);
          *(int *)(unaff_r5 + 0x20) = iVar8;
          if (iVar8 == 0) {
            puVar4 = (undefined4 *)func_0x0c064120();
            uVar9 = func_0x0c068494(*puVar4);
            uVar14 = 0x1d5;
LAB_0c369fcc:
            func_0x0c06a09c(0x2c624736,uVar9,0x2c624655,uVar14);
            *(undefined4 *)(unaff_r5 + 0x20) = 0;
            func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x24));
            func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x20));
LAB_0c369fe4:
            uVar9 = 3;
            *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0;
            uVar14 = 0x2c714013;
            uVar16 = 0x1de;
          }
          else {
            iVar8 = func_0x0c0ab878(0x2c626178,*(undefined4 *)(unaff_r5 + 0x24),
                                    *(undefined4 *)(unaff_r5 + 0x28),iVar8);
            if (iVar8 != 0) {
              puVar4 = (undefined4 *)func_0x0c064120();
              uVar9 = func_0x0c068494(*puVar4);
              uVar14 = 0x1d9;
              goto LAB_0c369fcc;
            }
            func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x24));
            if (*(int *)(unaff_r5 + 0x20) == 0) goto LAB_0c369fe4;
            func_0x0c4349f0(*(int *)(unaff_r4 + 0x28) + 0x10c,*(int *)(unaff_r5 + 0x20),0x14);
            uVar9 = 1;
            *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0x14;
            uVar16 = 0x1db;
            uVar14 = 0x2c713fe9;
          }
          func_0x0c35e5e0(uVar9,uVar14,0x2c713a4d,uVar16);
          func_0x0c090914(unaff_r5);
          *(undefined4 *)(unaff_r7 + 0x908) = 0;
          *(undefined4 *)(unaff_r7 + 0x90c) = 0;
          *(undefined4 *)(unaff_r7 + 0x910) = 0;
          *(undefined4 *)(unaff_r7 + 0x914) = 0;
          *(undefined4 *)(unaff_r7 + 0x918) = 0;
          *(undefined4 *)(unaff_r7 + 0x91c) = 0;
          uVar9 = *(undefined4 *)(unaff_r7 + 0x3c);
          func_0x0c35d0f0(unaff_r7 + 0x908);
          func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aad0e);
          func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aaf2d);
          func_0x0c35d0ce(unaff_r7 + 0x908,uVar9);
          func_0x0c433618(unaff_r7 + 0x908);
          uVar9 = *(undefined4 *)(unaff_r7 + 0x908);
          iVar8 = func_0x0c35d3ac(uVar9);
          if (iVar8 == 0) {
            if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
              iVar8 = *(int *)(unaff_r4 + 0x18);
            }
            else {
              iVar8 = unaff_r4 + 0x11;
            }
            piVar6 = (int *)func_0x0c3658fc(unaff_r4,iVar8,uVar9);
            if (piVar6 == (int *)0x0) {
              func_0x0c35e5e0(3,0x2c714053,0x2c714042,0x391);
              *(undefined4 *)(unaff_r4 + 0x20) = 0;
            }
          }
          else {
            unaff_r5 = func_0x0c434888(uVar9);
            iVar8 = func_0x0c434888(0x2c714104);
            iVar8 = func_0x0c071170(iVar8 + unaff_r5 + 1);
            if (iVar8 == 0) {
              func_0x0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b);
              uVar9 = 0x39b;
              iVar21 = 0;
              goto LAB_0c369dc4;
            }
            func_0x0c068300(iVar8,0x2c714102,uVar9);
            iVar21 = func_0x0c35d3ac(iVar8);
            if ((iVar21 != 0) && (iVar21 = func_0x0c36552c(unaff_r4,iVar8), iVar21 == 0)) {
              func_0x0c35e5e0(2,0x2c714109,0x2c714042,0x3a5);
            }
            piVar6 = (int *)0x0;
            *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
            *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
            *(undefined4 *)(unaff_r7 + 0xd34) = 0;
            *(undefined4 *)(unaff_r7 + 0xd38) = 0;
            *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
            *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
            *(undefined4 *)(unaff_r7 + 0xd30) = 0;
            *(undefined4 *)(unaff_r7 + 0xd3c) = uVar9;
            *(int *)(unaff_r7 + 0xdc0) = iVar8;
            func_0x0c09cea0(unaff_r7 + 0xdf8);
            unaff_r11 = *(int **)(unaff_r7 + 0xd34);
            func_0x0c09986c(unaff_r7 + 0xd08);
            if (unaff_r11 == (int *)0x0) {
              func_0x0c35e5e0(3,0x2c714176,0x2c714042,0x3b5);
              if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                iVar21 = *(int *)(unaff_r4 + 0x18);
              }
              else {
                iVar21 = unaff_r4 + 0x11;
              }
              piVar6 = (int *)func_0x0c3658fc(unaff_r4,iVar21,uVar9);
              if (piVar6 == (int *)0x0) {
                unaff_r11 = (int *)0x0;
                func_0x0c35e5e0(3,0x2c714199,0x2c714042,0x3b8);
                *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
                *(undefined4 *)(unaff_r7 + 0xdc0) = uVar9;
                *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
                *(undefined4 *)(unaff_r7 + 0xd34) = 0;
                *(undefined4 *)(unaff_r7 + 0xd38) = 0;
                *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
                *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
                *(undefined4 *)(unaff_r7 + 0xd30) = 0;
                *(int *)(unaff_r7 + 0xd3c) = iVar8;
                func_0x0c09cea0(unaff_r7 + 0xdf8);
                iVar21 = *(int *)(unaff_r7 + 0xd34);
                func_0x0c09986c(unaff_r7 + 0xd08);
                if (iVar21 == 0) {
                  func_0x0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2);
                }
                else {
                  func_0x0c35e5e0(3,0x2c7141ec,0x2c714042,0x3bd);
                  *(int *)(unaff_r4 + 0x20) = iVar21;
                  unaff_r11 = (int *)0x0;
                }
              }
              else {
                func_0x0c35e5e0(3,0x2c714247,0x2c714042,0x3c7);
                iVar21 = func_0x0c36552c(unaff_r4,iVar8);
                if (iVar21 == 0) {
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
            func_0x0c070790(iVar8);
          }
          func_0x0c35d024(unaff_r7 + 0x908);
          if (piVar6 != (int *)0x0) {
            func_0x0c068350(unaff_r7 + 0xe0,0x100,0x2c714335,0x2c6aad0e);
            func_0x0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7);
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            cRam200d5a18 = '\0';
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
            *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0xe0;
            iVar8 = 0;
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
            *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
            piVar22 = (int *)(unaff_r7 + 0x34);
            while( true ) {
              iVar12 = 0x2c71433f;
              uVar25 = func_0x0c06e7d6(2,piVar22);
              iVar7 = (int)((ulonglong)uVar25 >> 0x20);
              iVar21 = (int)uVar25;
              if (iVar21 == -1) break;
              if (iVar21 < 0x70) {
                if (0x61 < iVar21) {
                  piVar18 = (int *)&UNK_0c36a814;
                  piVar20 = piVar6;
                  switch(iVar21) {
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
                    iVar21 = iVar7 << 4;
                    goto code_r0x0c3ea864;
                  }
                }
              }
              else if (iVar21 == 0x78) {
                cRam200d5a18 = '\x01';
              }
            }
            iVar21 = func_0x0c06f508();
            uVar15 = *(uint *)(iVar21 + 8);
            if ((int)uVar15 < 2) {
              iVar21 = func_0x0c06f508();
              piVar6 = *(int **)(iVar21 + 8);
              if (piVar6 != (int *)0x1) goto LAB_0c36aa68;
              iVar21 = func_0x0c06f508();
              iVar21 = func_0x0c2ffc38(*(undefined4 *)(unaff_r7 + *(int *)(iVar21 + 8) * 4 + 0x34),
                                       unaff_r7 + 0xd08);
              if (iVar21 == 0) goto LAB_0c36a928;
              puVar4 = (undefined4 *)func_0x0c064120();
              *(undefined4 *)(unaff_r7 + 0x2c) = *puVar4;
              puVar4 = (undefined4 *)func_0x0c064120();
              uVar15 = func_0x0c068494(*puVar4);
              func_0x0c06a09c(0x2c71448e,0x2c714481,*(undefined4 *)(unaff_r7 + 0x2c));
              goto LAB_0c36a8d6;
            }
            uVar9 = 0x2c714348;
            do {
              func_0x0c06a09c(uVar9);
LAB_0c36a8d6:
              uVar25 = func_0x0c06a344(1);
              uVar10 = (uint)((ulonglong)uVar25 >> 0x20);
              uVar19 = unaff_r4 + (uint)(0x70 < unaff_r4) + (int)uVar25;
              piVar22 = (int *)((int)piVar22 * 2 + (uint)(0x70 < uVar19));
              unaff_r4 = uVar19 >> ((uint)piVar6 & 0x1f) | uVar19 << 0x20 - ((uint)piVar6 & 0x1f);
              unaff_r7 = -(int)uVar25;
              piVar6 = (int *)((uint)&stack0x00000038 | (uint)piVar22);
              *piVar22 = -(int)piVar22;
              piVar22[1] = (((int)uVar10 >> (uVar10 & 0xff)) - uVar15) - (uint)(uVar19 < 0x71);
              piVar22[2] = unaff_r4;
              piVar22[3] = (int)piVar6;
              piVar22[4] = (int)piVar22;
              piVar22[5] = unaff_r7;
              iVar21 = 0xd;
LAB_0c36a928:
              uVar15 = *(uint *)(unaff_r7 + 0xd10) & 0xf000;
              if (uVar15 == 0x4000) {
                *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r7 + 0x20);
                *(undefined4 *)(unaff_r7 + 0xd0c) = *(undefined4 *)(unaff_r7 + 0x1c);
                iVar8 = func_0x0c06f508(iVar21);
                func_0x0c41ea74(*(undefined4 *)(unaff_r7 + *(int *)(iVar8 + 8) * 4 + 0x34),
                                unaff_r7 + 0xd08);
                goto LAB_0c36a964;
              }
LAB_0c36aa68:
              iVar21 = 0x2c713a47;
              if (iVar8 != 0) {
                iVar21 = iVar8;
              }
              func_0x0c0669b4(unaff_r7 + 0x508,iVar21);
              iVar21 = func_0x0c064ea8(unaff_r7 + 0x508,0x2c65c350);
              if (iVar21 == 0) goto code_r0x0c36aa88;
              func_0x0c35c498(unaff_r7 + 0x44);
              iVar7 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar7 + 0xa8) = 0;
              *(undefined **)(iVar7 + 0xac) = &UNK_0c436785;
              *(undefined4 *)(iVar7 + 0xb0) = 0;
              func_0x0c06a0ec(iVar21,0x2c7144a6);
              if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c36afb2;
              piVar6 = *(int **)(unaff_r7 + 0x48);
              iVar12 = func_0x0c06f508();
              uVar9 = func_0x0c14da68(piVar6,0x10 - *(int *)(iVar12 + 8));
              *(undefined4 *)(unaff_r7 + 0x18) = uVar9;
              iVar12 = func_0x0c06f508();
              *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar12 + 8);
              *(int *)(unaff_r7 + 4) = unaff_r7 + 0x34;
LAB_0c36aadc:
              if (*(int *)(unaff_r7 + 0x24) < 2) {
                iVar8 = *(int *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x24) * 4);
                uVar15 = 0;
                *(undefined4 *)(unaff_r7 + 0x30) = 0;
                piVar22 = (int *)func_0x0c41eb6c(piVar6,unaff_r7 + 0x30,iVar8);
                if (piVar22 == (int *)0x0) {
                  iVar21 = func_0x0c06f4ac();
                  func_0x0c06a0ec(iVar21 + 0x1ac,0x2c7144da,iVar8);
                }
                else {
                  if (*(int *)(unaff_r7 + 0x20) == -1) {
                    uVar15 = func_0x0c469aaa();
                  }
                  else {
                    uVar15 = *(uint *)(unaff_r7 + 0x28);
                  }
                  iVar12 = unaff_r7 + 0xd08;
                  *(uint *)(unaff_r7 + 0x10) = uVar15 | 0x20;
                  func_0x0c3b4214(iVar12,0x400,iVar8,1);
                  func_0x0c41e44a(unaff_r7 + 0x308,iVar8,*(undefined4 *)(unaff_r7 + 0x1c));
                  uVar9 = func_0x0c434888(unaff_r7 + 0x308);
                  *(undefined4 *)(unaff_r7 + 0x14) = uVar9;
                  func_0x0c0669b4(unaff_r7 + 0x908,0x2c714ba4);
                  func_0x0c3b4214(unaff_r7 + 0x90e,0x3f8,iVar8,0);
                  if (*(int *)(unaff_r7 + 0x14) != 0) {
                    func_0x0c0669b4(iVar12,unaff_r7 + 0x308);
                    iVar13 = *(int *)(unaff_r7 + 0x14);
                    iVar5 = *(int *)(unaff_r7 + 0x14);
                    *(undefined1 *)(iVar12 + iVar13) = 0x5f;
                    func_0x0c3b4214(iVar13 + 1 + iVar12,0x401 - iVar5,iVar8,0);
                  }
                  uVar15 = unaff_r7 + 0x908;
                  uVar25 = func_0x0c16f950(piVar6,piVar22,*(undefined4 *)(unaff_r7 + 0x30));
                  iVar12 = (int)((ulonglong)uVar25 >> 0x20);
                  *(int *)(unaff_r7 + 8) = (int)uVar25;
                  *(int *)(unaff_r7 + 0x14) = iVar12;
                  if (iVar12 != 6) {
                    func_0x0c14ad84(piVar6,piVar22);
                    if (cRam200d5a18 == '\0') {
                      uVar15 = 0;
                    }
                    else {
                      uVar15 = 3;
                    }
                    func_0x0c4349c0(unaff_r7 + 0x88,0,0x58);
                    *(uint *)(unaff_r7 + 0xa4) = uVar15 >> 1 | 0x100;
                    piVar22 = (int *)(unaff_r7 + 0x8c);
                    *(undefined4 *)(unaff_r7 + 0xa8) = 0xd4;
                    *(int **)(unaff_r7 + 0x88) = piVar6;
                    func_0x0c14adb0(piVar6,piVar22);
                    func_0x0c4349c0(unaff_r7 + 0xcc,0,0x14);
                    uVar15 = *(uint *)(unaff_r7 + 0x14);
                    iVar12 = func_0x0c17eb40(unaff_r7 + 0x88,extraout_r1,
                                             *(undefined4 *)(unaff_r7 + 8));
                    if (iVar12 == 0) {
                      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x8c);
                      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x90);
                      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x94);
                      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x98);
                      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x9c);
                      *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0xa0);
                      func_0x0c14adb0(*(undefined4 *)(unaff_r7 + 0x88),piVar22);
                      if (*(char *)(unaff_r7 + 0xa4) == '\0') {
                        uVar9 = 1;
                      }
                      else {
                        uVar9 = 0x41;
                      }
                      func_0x0c180da0(piVar22,uVar9);
                      iVar8 = *(int *)(unaff_r7 + 0x90);
                      uVar15 = unaff_r7 + 0x70;
                      *(uint *)(unaff_r7 + 0xc) = uVar15;
                      iVar12 = func_0x0c180d28(uVar15,*(int *)(unaff_r7 + 0x74) + iVar8);
                      *(int *)(unaff_r7 + 0x10) = iVar12;
                      if (iVar12 != 0) {
                        func_0x0c180db6(*(undefined4 *)(unaff_r7 + 0xc));
                        goto LAB_0c36acce;
                      }
                      func_0x0c434b28(*(int *)(unaff_r7 + 0x70) + iVar8,*(int *)(unaff_r7 + 0x70),
                                      *(undefined4 *)(unaff_r7 + 0x74));
                      func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x70),
                                      *(undefined4 *)(unaff_r7 + 0x8c),iVar8);
                      *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + iVar8;
                      func_0x0c180db6(piVar22);
                      uVar15 = *(uint *)(unaff_r7 + 0x7c);
                      *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x70);
                      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
                      *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x78);
                      *(uint *)(unaff_r7 + 0x98) = uVar15;
                      *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x80);
                      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x84);
                      func_0x0c16a51e(piVar6,unaff_r7 + 0xcc);
                      func_0x0c14ad84(piVar6,*(undefined4 *)(unaff_r7 + 0xac));
                      func_0x0c14ad84(piVar6,*(undefined4 *)(unaff_r7 + 0xb4));
                      piVar22 = *(int **)(unaff_r7 + 0x8c);
                      iVar8 = *(int *)(unaff_r7 + 0x90);
                      if (piVar22 != (int *)0x0) goto code_r0x0c36ad5a;
                    }
                    else {
LAB_0c36acce:
                      func_0x0c16a51e(piVar6,unaff_r7 + 0xcc);
                      func_0x0c14ad84(piVar6,*(undefined4 *)(unaff_r7 + 0xac));
                      func_0x0c14ad84(piVar6,*(undefined4 *)(unaff_r7 + 0xb4));
                      func_0x0c180db6(unaff_r7 + 0x8c);
                    }
                  }
                  func_0x0c3b6668(piVar6);
                }
                goto LAB_0c36a8d6;
              }
              iVar5 = (*(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c)) * 4 + 0x18;
              for (iVar12 = 0; uVar15 = *(uint *)(iVar7 + 0x2c), iVar12 < (int)uVar15;
                  iVar12 = iVar12 + 1) {
                iVar13 = *(int *)(*(int *)(iVar7 + 0x38) + iVar12 * 4);
                if (-1 < iVar13 << 0x1f) {
                  uVar15 = (uint)(*(byte *)(iVar13 + 7) >> 7);
                  uVar25 = func_0x0c486004(((*(uint *)(iVar13 + 4) & 0x7fffffff) << uVar15) +
                                           (0x11 - uVar15));
                  uVar9 = func_0x0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x3fd00000)
                  ;
                  uVar25 = func_0x0c48cbb8(uVar9);
                  iVar13 = func_0x0c486638((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                  iVar5 = iVar5 + 4 + iVar13 * 4;
                }
              }
              puVar4 = (undefined4 *)func_0x0c14ad62(iVar7,iVar5 + 1);
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = *(undefined4 *)(iVar7 + 0x24);
                puVar4[1] = *(undefined4 *)(iVar7 + 0x2c);
                puVar4[2] = *(undefined4 *)(iVar7 + 0x28);
                puVar4[3] = *(undefined4 *)(iVar7 + 0x30);
                puVar4[4] = *(undefined4 *)(iVar7 + 0x3c);
                func_0x0c4349f0(puVar4 + 5,*(undefined4 *)(iVar7 + 0x34),*(int *)(iVar7 + 0x24) << 2
                               );
                iVar8 = *(int *)(iVar7 + 0x24);
                func_0x0c4349f0(puVar4 + iVar8 + 5,*(undefined4 *)(iVar7 + 0x38),
                                *(int *)(iVar7 + 0x2c) << 2);
                iVar12 = iVar8 * 4 + 0x14 + *(int *)(iVar7 + 0x2c) * 4;
                puVar4[*(int *)(iVar7 + 0x2c) + iVar8 + 5] = (iVar5 - iVar12) + -4;
                *(int *)(unaff_r7 + 0x28) = iVar12 + 4;
                *(undefined4 *)(unaff_r7 + 0xd08) = 0;
                while (*(int *)(unaff_r7 + 0x2c) < *(int *)(iVar7 + 0x2c)) {
                  iVar8 = *(int *)(*(int *)(iVar7 + 0x38) + *(int *)(unaff_r7 + 0x2c) * 4);
                  *(int *)(unaff_r7 + 0x24) = iVar8;
                  if (-1 < iVar8 << 0x1f) {
                    uVar15 = (uint)(*(byte *)(iVar8 + 7) >> 7);
                    uVar10 = ((*(uint *)(*(int *)(unaff_r7 + 0x24) + 4) & 0x7fffffff) << uVar15) +
                             (0x11 - uVar15);
                    uVar25 = func_0x0c486004(uVar10);
                    uVar9 = func_0x0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,
                                            0x3fd00000);
                    uVar25 = func_0x0c48cbb8(uVar9);
                    uVar25 = func_0x0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,
                                             0x40100000);
                    func_0x0c485d6c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40100000);
                    uVar9 = func_0x0c486638();
                    iVar8 = *(int *)(unaff_r7 + 0x28);
                    *(undefined4 *)((int)puVar4 + iVar8) = uVar9;
                    iVar8 = iVar8 + 4;
                    *(int *)(unaff_r7 + 0x28) = iVar8;
                    func_0x0c4349f0((int)puVar4 + iVar8,*(undefined4 *)(unaff_r7 + 0x24),uVar10);
                    iVar8 = *(int *)(unaff_r7 + 0x28);
                    *(undefined4 *)((int)puVar4 + iVar8) = 1;
                    iVar8 = iVar8 + uVar10;
                    uVar15 = uVar10 & 3;
                    *(int *)(unaff_r7 + 0x28) = iVar8;
                    if (uVar15 != 0) {
                      if ((int)uVar10 < 1) {
                        uVar15 = -(-uVar10 & 3);
                      }
                      func_0x0c4349f0((int)puVar4 + iVar8,unaff_r7 + 0xd08,4 - uVar15);
                      *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + (4 - uVar15);
                    }
                  }
                  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
                }
                func_0x0c06a0ec(iVar21,0x2c7144ef,0x2c714553,iVar5);
                func_0x0c06a0ec(iVar21,0x2c714513,0x2c714553,iVar5);
                func_0x0c3b4284(iVar21,puVar4,iVar5);
                func_0x0c06a0ec(iVar21,0x2c714532);
                func_0x0c14ad54(iVar7,puVar4);
                iVar8 = func_0x0c06f508();
                for (iVar8 = *(int *)(iVar8 + 8); iVar8 < 2; iVar8 = iVar8 + 1) {
                  uVar25 = func_0x0c06f508();
                  puVar4 = (undefined4 *)
                           (*(int *)(unaff_r7 + 0x18) + (iVar8 - *(int *)((int)uVar25 + 8)) * 8);
                  func_0x0c35baf8(piVar6,(int)((ulonglong)uVar25 >> 0x20),*puVar4,puVar4[1]);
                }
                func_0x0c14ad84(piVar6,*(undefined4 *)(unaff_r7 + 0x18));
                goto LAB_0c36aec4;
              }
              uVar9 = 0x2c714537;
              piVar22 = (int *)0x0;
            } while( true );
          }
          func_0x0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7);
          if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
            iVar8 = *(int *)(unaff_r4 + 0x18);
          }
          else {
            iVar8 = unaff_r4 + 0x11;
          }
          iVar8 = func_0x0c35d3ac(iVar8);
          if (iVar8 != 0) {
            if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
              iVar8 = *(int *)(unaff_r4 + 0x18);
            }
            else {
              iVar8 = unaff_r4 + 0x11;
            }
            iVar8 = func_0x0c36552c(unaff_r4,iVar8);
            if (iVar8 == 0) {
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
            uVar9 = *(undefined4 *)(unaff_r4 + 0x2c);
            *(undefined4 *)(unaff_r4 + 0x28) = 0;
            *(undefined4 *)(unaff_r4 + 0x2c) = 0;
            *(undefined4 *)(unaff_r7 + 0xd0c) = uVar9;
            func_0x0c46978e(unaff_r7 + 0xd08);
          }
          goto LAB_0c369336;
        }
        puVar4 = (undefined4 *)func_0x0c064120();
        uVar9 = func_0x0c068494(*puVar4);
        func_0x0c06a09c(0x2c624736,uVar9,0x2c624655,0x1c7);
        *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
LAB_0c369cd8:
        *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r7 + 0x2c);
        func_0x0c35e5e0(3,0x2c713f59,0x2c713a4d,0x1cb);
        func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0xd08);
        FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
        func_0x0c0761d8(unaff_r7 + 0xd08);
        uVar9 = *(undefined4 *)(unaff_r4 + 0x2c);
        *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r4 + 0x28);
        *(undefined4 *)(unaff_r7 + 0xd0c) = uVar9;
        *(undefined4 *)(unaff_r4 + 0x28) = 0;
        *(undefined4 *)(unaff_r4 + 0x2c) = 0;
      }
      else {
        func_0x0c35e5e0(3,0x2c713d81,0x2c713a4d,0x1ba);
        func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0xd08);
        FUN_0c3690e4();
        func_0x0c0761d8(unaff_r7 + 0xd08);
        uVar9 = *(undefined4 *)(unaff_r4 + 0x28);
        *(undefined4 *)(unaff_r4 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0xd08) = uVar9;
        uVar9 = *(undefined4 *)(unaff_r4 + 0x2c);
        *(undefined4 *)(unaff_r4 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0xd0c) = uVar9;
      }
      func_0x0c46978e(unaff_r7 + 0xd08);
    }
    func_0x0c090914(unaff_r5);
  }
  else {
    func_0x0c35e5e0(3,0x2c713d0c,0x2c713a4d,0x1a1);
    *(undefined4 *)(unaff_r4 + 0x20) = 0xfffffffe;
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
  iVar8 = func_0x0c06f508();
  for (iVar8 = *(int *)(iVar8 + 8); iVar8 < 2; iVar8 = iVar8 + 1) {
    func_0x0c3b6ae0(*(undefined4 *)(unaff_r7 + 0x48),iVar21,piVar22[iVar8],
                    *(undefined4 *)(unaff_r7 + 0x1c));
  }
LAB_0c36aec4:
  func_0x0c14c22c(*(undefined4 *)(unaff_r7 + 0x48));
  func_0x0c14cb08(iVar7);
  func_0x0c06a1e0(iVar21);
LAB_0c36a964:
  func_0x0c3b41e2(0x200d59f0);
  iVar21 = 0x2c713a4d;
  func_0x0c3b41e2(0x200d59fc);
  func_0x0c3b41e2(0x200d5a08);
  func_0x0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb);
  func_0x0c078bfa(unaff_r4 + 0x3c);
  unaff_r11 = *(int **)(unaff_r4 + 0x58);
  iVar8 = *(int *)(unaff_r4 + 0x28);
  piVar6 = *(int **)(unaff_r4 + 0x54);
  do {
    piVar22 = piVar6;
    if (unaff_r11 == piVar22) break;
    iVar7 = func_0x0c434c78(*piVar22,iVar8);
    piVar6 = piVar22 + 1;
  } while (iVar7 != 0);
  if (piVar22 == *(int **)(unaff_r4 + 0x58)) {
    unaff_r5 = func_0x0c071170(0x130);
    func_0x0c4349f0(unaff_r5,iVar8,0x130);
    if ((*(int *)(iVar8 + 300) != 0) && (*(int *)(iVar8 + 0x128) != 0)) {
      uVar9 = func_0x0c071170(*(int *)(iVar8 + 0x128) * 0x50);
      *(undefined4 *)(unaff_r5 + 300) = uVar9;
      func_0x0c4349f0(uVar9,*(undefined4 *)(iVar8 + 300),*(int *)(iVar8 + 0x128) * 0x50);
    }
    piVar6 = *(int **)(unaff_r4 + 0x58);
    if (piVar6 < *(int **)(unaff_r4 + 0x5c)) {
      if (piVar6 != (int *)0x0) {
        *piVar6 = unaff_r5;
      }
      *(int **)(unaff_r4 + 0x58) = piVar6 + 1;
    }
    else {
      iVar8 = *(int *)(unaff_r4 + 0x54);
      uVar15 = ((int)piVar6 - iVar8 >> 2) + 1;
      if (0x3fffffff < uVar15) {
        do {
          uVar25 = func_0x0c064b80();
          do {
            uVar15 = (int)((ulonglong)uVar25 >> 0x20) - iVar8;
            if (uVar15 < 0x7fffffc1) {
              uVar15 = ((int)uVar15 >> 5) << 1;
              if (uVar15 < (uint)uVar25) {
                uVar15 = (uint)uVar25;
              }
            }
            else {
              uVar15 = 0x7ffffff;
            }
            func_0x0c471028(unaff_r7 + 0x908,uVar15);
            iVar8 = *(int *)(unaff_r7 + 0x910);
            if (iVar8 != 0) {
              func_0x0c469766(iVar8,unaff_r7 + 0xd08);
            }
            iVar12 = *(int *)(unaff_r4 + 0x118);
            iVar7 = *(int *)(unaff_r4 + 0x11c);
            *(int *)(unaff_r7 + 0x910) = iVar8 + 0x20;
            while (iVar5 = *(int *)(unaff_r7 + 0x90c), iVar12 != iVar7) {
              iVar5 = iVar5 + -0x20;
              *(int *)(unaff_r7 + 0x2c) = iVar7 + -0x20;
              func_0x0c469766(iVar5);
              iVar7 = *(int *)(unaff_r7 + 0x2c);
              *(int *)(unaff_r7 + 0x90c) = iVar5;
            }
            uVar9 = *(undefined4 *)(unaff_r4 + 0x11c);
            iVar7 = *(int *)(unaff_r4 + 0x118);
            *(int *)(unaff_r4 + 0x11c) = iVar8 + 0x20;
            *(undefined4 *)(unaff_r7 + 0x910) = uVar9;
            iVar8 = *(int *)(unaff_r4 + 0x120);
            uVar9 = *(undefined4 *)(unaff_r7 + 0x914);
            *(int *)(unaff_r4 + 0x118) = iVar5;
            *(int *)(unaff_r7 + 0x90c) = iVar7;
            *(undefined4 *)(unaff_r4 + 0x120) = uVar9;
            *(int *)(unaff_r7 + 0x914) = iVar8;
            *(int *)(unaff_r7 + 0x908) = iVar7;
            while (*(int *)(unaff_r7 + 0x910) != iVar7) {
              *(int *)(unaff_r7 + 0x910) = *(int *)(unaff_r7 + 0x910) + -0x20;
              func_0x0c4697da();
            }
            if (iVar7 != 0) {
              func_0x0c4908d4(iVar7,iVar8 - iVar7);
            }
LAB_0c369d86:
            func_0x0c4697da(unaff_r7 + 0xd08);
            func_0x0c094f70(iVar21);
            iVar8 = func_0x0c09ba60(unaff_r4 + 0xd8);
            if (iVar8 == 0) goto LAB_0c369ca2;
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273);
            uVar9 = 0x273;
LAB_0c369dc4:
            uVar25 = func_0x0c064b8a(0x2c71199a,uVar9,0);
LAB_0c369dca:
            iVar8 = *(int *)(unaff_r4 + 0x118);
            uVar15 = ((int)uVar25 - iVar8 >> 5) + 1;
            uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),uVar15);
          } while (uVar15 < 0x8000000);
        } while( true );
      }
      uVar10 = (int)*(int **)(unaff_r4 + 0x5c) - iVar8;
      if (uVar10 < 0x7ffffff9) {
        uVar10 = ((int)uVar10 >> 2) << 1;
        if (uVar10 < uVar15) {
          uVar10 = uVar15;
        }
      }
      else {
        uVar10 = 0x3fffffff;
      }
      func_0x0c187df8(unaff_r7 + 0xd08,uVar10);
      if (*(int **)(unaff_r7 + 0xd10) != (int *)0x0) {
        **(int **)(unaff_r7 + 0xd10) = unaff_r5;
      }
      *(int *)(unaff_r7 + 0xd10) = *(int *)(unaff_r7 + 0xd10) + 4;
      func_0x0c187582(unaff_r4 + 0x54,unaff_r7 + 0xd08);
      func_0x0c18755e(unaff_r7 + 0xd08);
    }
  }
  else {
    if (*(int *)(*piVar22 + 300) != 0) {
      func_0x0c070790();
    }
    func_0x0c4349f0(*piVar22,iVar8,0x130);
    if ((*(int *)(iVar8 + 300) != 0) && (*(int *)(iVar8 + 0x128) != 0)) {
      uVar9 = func_0x0c071170(*(int *)(iVar8 + 0x128) * 0x50);
      *(undefined4 *)(*piVar22 + 300) = uVar9;
      func_0x0c4349f0(*(undefined4 *)(*piVar22 + 300),*(undefined4 *)(iVar8 + 300),
                      *(int *)(iVar8 + 0x128) * 0x50);
    }
  }
  func_0x0c3682d4(unaff_r4);
  func_0x0c03cc28(unaff_r4 + 0x3c);
  func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 0xd08);
  FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
  func_0x0c0761d8(unaff_r7 + 0xd08);
  func_0x0c35e5e0(1,0x2c714587,0x2c713a4d,0x1ff);
  goto LAB_0c36a54a;
code_r0x0c36ad5a:
  func_0x0c3b6714(0x200d59f0,unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c06a0ec(iVar21,0x2c7144ef,unaff_r7 + 0xd08,iVar8);
  func_0x0c06a0ec(iVar21,0x2c714513,unaff_r7 + 0xd08,iVar8);
  func_0x0c3b4284(iVar21,piVar22,iVar8);
  func_0x0c06a0ec(iVar21,0x2c714532);
  func_0x0c14ad84(piVar6,piVar22);
  iVar12 = func_0x0c06f508();
  iVar5 = *(int *)(unaff_r7 + 0x24) - *(int *)(iVar12 + 8);
  iVar12 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar5 * 8) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(iVar12 + iVar5 * 8 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
  goto LAB_0c36aadc;
code_r0x0c3ea754:
  while( true ) {
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar22,iVar8);
    iVar8 = iVar8 + (uint)((int *)0xfffffffe < piVar22);
    if (0x200d5a17 < (int)piVar22) break;
    func_0x0c109120(unaff_r4,0,5);
    uVar25 = func_0x0c48606c(*piVar6,piVar6[1]);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar25,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c69f4cf);
    uVar25 = func_0x0c486028(piVar6[2]);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar25,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar25 = func_0x0c486028(piVar6[3]);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar25,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,unaff_r11);
    uVar25 = func_0x0c486028(piVar6[4]);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar25,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar25 = func_0x0c486028(piVar6[5]);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar25,uVar9);
    piVar6 = piVar6 + 6;
    piVar22 = (int *)((int)piVar22 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar18 = piVar22;
    func_0x0c107232(unaff_r4);
    func_0x0c1097be(unaff_r4,0xfffffffe,unaff_r11);
    uVar25 = func_0x0c486028(piVar6[-6]);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar25,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x200d5a18);
    uVar25 = func_0x0c486028(piVar6[-5]);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar25,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar25 = func_0x0c486028(piVar6[-4]);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar25,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar25 = func_0x0c486028(piVar6[-3]);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar25,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    uVar25 = func_0x0c486004(piVar6[-2]);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar25,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c79939c);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar18,iVar8);
    piVar22 = (int *)((int)piVar18 + 1);
    iVar8 = iVar8 + (uint)((int *)0xfffffffe < piVar18);
    iVar12 = *(int *)(unaff_r7 + 4);
    piVar20 = piVar6;
code_r0x0c3ea84c:
    piVar6 = piVar20 + 8;
    if (iVar12 <= (int)piVar18) break;
    func_0x0c109120(unaff_r4,0,6);
    iVar21 = *piVar20;
    iVar7 = piVar20[1];
code_r0x0c3ea864:
    func_0x0c48606c(iVar21,iVar7);
  }
code_r0x0c3ea690:
  func_0x0c0fa1a0(unaff_r4,*(int *)(unaff_r4 + 0xc) + -0x40,0);
  func_0x0c0ffd16(unaff_r4);
  return;
}


