//  @ 0xc36943c  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */

void FUN_0c36943c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  code *pcVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char *pcVar16;
  int *piVar17;
  uint unaff_r4;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int unaff_r7;
  char *pcVar22;
  int iVar23;
  int *piVar24;
  bool bVar25;
  undefined8 uVar26;
  
  param_4 = param_4 & 1;
  bVar25 = param_4 == 0;
  if (!bVar25) {
    param_4 = 0;
    param_3 = *(undefined1 **)(unaff_r7 + 0x54);
  }
  if (bVar25) {
    *(short *)(unaff_r7 + 0x4c) = (short)param_4;
  }
  else {
    *param_3 = (char)param_4;
  }
  if (!bVar25) {
    *(uint *)(unaff_r7 + 0x50) = param_4;
  }
  *(undefined1 *)(unaff_r7 + 0x1e4) = 6;
  *(undefined1 *)(unaff_r7 + 0x200) = 0x14;
  *(undefined4 *)(unaff_r7 + 0x20c) = 0;
  *(undefined4 *)(unaff_r7 + 0x210) = 0;
  *(undefined4 *)(unaff_r7 + 0x204) = 0;
  *(undefined4 *)(unaff_r7 + 0x214) = 0;
  *(undefined4 *)(unaff_r7 + 0x298) = 0;
  *(undefined4 *)(unaff_r7 + 0x2ac) = 0;
  *(undefined4 *)(unaff_r7 + 0x208) = 0;
  iVar4 = func_0x0c090b60();
  *(int *)(unaff_r7 + 0x214) = iVar4;
  if (iVar4 == 0) {
    *(undefined4 *)(unaff_r4 + 0x20) = 0xfffffff4;
LAB_0c3693de:
    func_0x0c09986c(unaff_r7 + 0x1e0);
    func_0x0c35e5e0(3,0x2c713b0d,0x2c713a4d,0x182);
    func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0xd08);
    *(undefined4 *)(unaff_r7 + 0x908) = 0;
    *(undefined4 *)(unaff_r7 + 0x90c) = 0;
  }
  else {
    func_0x0c09cea0(unaff_r7 + 0x2d0);
    iVar4 = *(int *)(unaff_r7 + 0x20c);
    *(int *)(unaff_r4 + 0x20) = iVar4;
    if (iVar4 != 0) goto LAB_0c3693de;
    piVar24 = (int *)(unaff_r4 + 0x10);
    func_0x0c0783be(piVar24,*(undefined4 *)(unaff_r7 + 0x214));
    func_0x0c09986c(unaff_r7 + 0x1e0);
    iVar4 = func_0x0c0948b0();
    if (iVar4 != 0) {
      iVar5 = func_0x0c0946ac(iVar4,0x2c70aea0);
      *(int *)(unaff_r4 + 0x20) = iVar5;
      if (iVar5 != 0) {
        func_0x0c35e5e0(3,0x2c713b6e,0x2c713a4d,0x196);
        func_0x0c090914(iVar4);
        func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0xd08);
        *(undefined4 *)(unaff_r7 + 0x908) = 0;
        *(undefined4 *)(unaff_r7 + 0x90c) = 0;
        FUN_0c3690e4();
        func_0x0c46978e(unaff_r7 + 0x908);
        func_0x0c0761d8(unaff_r7 + 0xd08);
        iVar4 = func_0x0c36552c();
        if (iVar4 == 0) {
          func_0x0c090b8c(0);
          func_0x0c35e5e0(3,0x2c713bab,0x2c713a4d,0x19b);
        }
        goto LAB_0c369336;
      }
      *(undefined4 *)(unaff_r7 + 0x508) = 0;
      *(undefined4 *)(unaff_r7 + 0x50c) = 0;
      *(undefined4 *)(unaff_r7 + 0x510) = 0;
      *(undefined4 *)(unaff_r7 + 0x514) = 0;
      *(undefined4 *)(unaff_r7 + 0x518) = 0;
      *(undefined4 *)(unaff_r7 + 0x51c) = 0;
      func_0x0c35d0f0(unaff_r7 + 0x508);
      if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
        uVar11 = *(uint *)(unaff_r4 + 0x14);
        iVar5 = *(int *)(unaff_r4 + 0x18);
      }
      else {
        uVar11 = (uint)(*(byte *)(unaff_r4 + 0x10) >> 1);
        iVar5 = unaff_r4 + 0x11;
      }
      *(undefined4 *)(unaff_r7 + 0x308) = 0;
      *(undefined4 *)(unaff_r7 + 0x30c) = 0;
      *(undefined4 *)(unaff_r7 + 0x310) = 0;
      func_0x0c0780e8(unaff_r7 + 0x308,iVar5,uVar11,uVar11 + 0xe);
      func_0x0c0782c0(unaff_r7 + 0x308,0x2c70ae9f,0xe);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x308) << 0x1f) < 0) {
        iVar5 = *(int *)(unaff_r7 + 0x310);
      }
      else {
        iVar5 = unaff_r7 + 0x309;
      }
      iVar5 = func_0x0c35d3d4(unaff_r7 + 0x508,iVar5);
      if (iVar5 != 0) {
        func_0x0c35e5e0(3,0x2c713bf2,0x2c713be6,0x32b);
        func_0x0c0761d8(unaff_r7 + 0x308);
        func_0x0c35d024(unaff_r7 + 0x508);
        puVar6 = (undefined4 *)func_0x0c4916d8(0x14);
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0x2c714b90;
        puVar6[3] = 0;
        puVar6[4] = &UNK_0c3e3361;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc3696a8);
        (*pcVar1)();
      }
      func_0x0c433618(unaff_r7 + 0x508);
      func_0x0c45d574(unaff_r7 + 0x908);
      iVar5 = func_0x0c34f61c(unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x508));
      if (*(char *)(iVar5 + 0x30) == '\0') {
        if (((*(short *)(unaff_r7 + 0x916) != 3) ||
            (iVar5 = func_0x0c34f874(unaff_r7 + 0x908,0x2c64c854), iVar5 == 0)) ||
           (iVar5 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854),
           -1 < (int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15))) {
          func_0x0c35e5e0(3,0x2c713c49,0x2c713be6,0x338);
          goto LAB_0c369704;
        }
        func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854);
        iVar5 = func_0x0c34f43c();
        if ((iVar5 == 0) || (iVar20 = func_0x0c434888(), iVar20 == 0)) {
          uVar9 = 0x2c713c90;
          uVar14 = 0x33e;
          goto LAB_0c3696e6;
        }
        iVar20 = func_0x0c071170(0x130);
        func_0x0c068350(iVar20,0x80,0x2c64bb12,iVar5);
        iVar5 = func_0x0c34f874(unaff_r7 + 0x908,0x2c6bd6fe);
        if ((iVar5 == 0) ||
           (iVar5 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c6bd6fe),
           -1 < (int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15))) {
          uVar9 = 0x2c62996e;
        }
        else {
          func_0x0c34f7d8(unaff_r7 + 0x908,0x2c6bd6fe);
          uVar9 = func_0x0c34f43c();
        }
        func_0x0c068350(unaff_r7 + 0xd08,0x40,0x2c64bb12,uVar9);
        if (*(char *)(unaff_r7 + 0xd08) == '/') {
          uVar11 = 1;
        }
        else {
          uVar11 = (uint)(*(char *)(unaff_r7 + 0xd08) == '\\');
        }
        func_0x0c0675c0(iVar20 + 0x80,uVar11 + unaff_r7 + 0xd08,0x3f);
        iVar5 = func_0x0c34f874(unaff_r7 + 0x908,0x2c70db9e);
        if ((iVar5 == 0) ||
           (iVar5 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c70db9e),
           -1 < (int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15))) {
          uVar9 = 0x2c62996e;
        }
        else {
          func_0x0c34f7d8(unaff_r7 + 0x908,0x2c70db9e);
          uVar9 = func_0x0c34f43c();
        }
        func_0x0c068350(iVar20 + 0xc0,0x40,0x2c64bb12,uVar9);
        uVar9 = func_0x0c41e95c(unaff_r7 + 0x908,0x2c712759,1);
        *(undefined4 *)(iVar20 + 0x104) = uVar9;
        uVar9 = func_0x0c41e95c(unaff_r7 + 0x908,0x2c6aa8c2,0);
        *(undefined4 *)(iVar20 + 0x100) = uVar9;
        uVar9 = func_0x0c41e95c(unaff_r7 + 0x908,0x2c712765,0);
        *(undefined4 *)(iVar20 + 0x108) = uVar9;
        *(undefined1 *)(iVar20 + 0x10c) = 0;
        *(undefined4 *)(iVar20 + 0x120) = 0;
        bVar3 = func_0x0c41892c(unaff_r7 + 0x908,0x2c713cc6);
        *(byte *)(iVar20 + 0x124) = bVar3 ^ 1;
        iVar5 = func_0x0c41892c(unaff_r7 + 0x908,0x2c713cda);
        if (iVar5 == 0) {
          iVar5 = func_0x0c41892c(unaff_r7 + 0x908,0x2c713ce7);
        }
        *(char *)(iVar20 + 0x125) = (char)iVar5;
        iVar5 = func_0x0c34f874(unaff_r7 + 0x908,0x2c77af05);
        if ((iVar5 == 0) ||
           (iVar5 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c77af05), *(short *)(iVar5 + 0xe) != 3)) {
LAB_0c369a10:
          iVar5 = 0;
        }
        else {
          uVar9 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c77af05);
          iVar13 = unaff_r7 + 0xe0;
          func_0x0c36573c(iVar13,uVar9);
          iVar5 = func_0x0c34f874(*(undefined4 *)(unaff_r7 + 0xe0),0x2c6ab5bb);
          if (iVar5 != 0) {
            uVar9 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c77af05);
            func_0x0c36573c(iVar13,uVar9);
            iVar23 = func_0x0c34f7d8(*(undefined4 *)(unaff_r7 + 0xe0),0x2c6ab5bb);
            if (((*(short *)(iVar23 + 0xe) == 3) &&
                (iVar5 = func_0x0c34f874(iVar23,0x2c713cf6), iVar5 != 0)) &&
               (iVar7 = func_0x0c34f7d8(iVar23,0x2c713cf6), *(short *)(iVar7 + 0xe) == 4)) {
              uVar9 = func_0x0c34f7d8(iVar23,0x2c713cf6);
              func_0x0c34f460(iVar13,uVar9);
              uVar9 = *(undefined4 *)(unaff_r7 + 0xe0);
              iVar13 = func_0x0c34f514(uVar9);
              uVar9 = func_0x0c34f534(uVar9);
              *(undefined4 *)(unaff_r7 + 0x2c) = uVar9;
              for (; iVar13 != *(int *)(unaff_r7 + 0x2c); iVar13 = iVar13 + 0x10) {
                if ((int)((uint)*(ushort *)(iVar13 + 0xe) << 0x15) < 0) {
                  uVar9 = func_0x0c34f43c(iVar13);
                  iVar23 = func_0x0c434c78(uVar9,0x2c713cff);
                  if (iVar23 == 0) goto LAB_0c369912;
                  if ((int)((uint)*(ushort *)(iVar13 + 0xe) << 0x15) < 0) {
                    uVar9 = func_0x0c34f43c(iVar13);
                    iVar23 = func_0x0c434c78(uVar9,0x2c713ce7);
                    if (iVar23 == 0) goto LAB_0c369912;
                  }
                }
              }
            }
            goto LAB_0c369a10;
          }
        }
LAB_0c369912:
        *(char *)(iVar20 + 0x126) = (char)iVar5;
        *(undefined4 *)(iVar20 + 300) = 0;
      }
      else {
        uVar14 = 0x334;
        uVar9 = 0x2c713c1d;
LAB_0c3696e6:
        func_0x0c35e5e0(3,uVar9,0x2c713be6,uVar14);
LAB_0c369704:
        iVar20 = 0;
      }
      func_0x0c469c70(unaff_r7 + 0x908);
      func_0x0c0761d8(unaff_r7 + 0x308);
      func_0x0c35d024(unaff_r7 + 0x508);
      *(int *)(unaff_r7 + 0x3c) = iVar20;
      puVar6 = (undefined4 *)func_0x0c4916d8(0x14);
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0x2c714b90;
      puVar6[3] = iVar20;
      puVar6[4] = &UNK_0c3e3361;
      uVar11 = *(uint *)(iVar20 + 0x104);
      *(undefined4 **)(unaff_r7 + 0x40) = puVar6;
      if (uVar11 < 3) {
        iVar5 = func_0x0c434888(iVar20);
        if (iVar5 == 0) {
          func_0x0c35e5e0(3,0x2c713d56,0x2c713a4d,0x1a8);
          *(int *)(unaff_r7 + 0xd08) = iVar20;
          *(undefined4 *)(unaff_r7 + 0x3c) = 0;
          *(undefined4 **)(unaff_r7 + 0xd0c) = puVar6;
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
          iVar5 = func_0x0c36552c();
          if (iVar5 == 0) {
            func_0x0c090b8c(0);
            func_0x0c35e5e0(3,0x2c713bab,0x2c713a4d,0x1b0);
          }
        }
        else {
          *(undefined4 **)(unaff_r7 + 0xd0c) = puVar6;
          *(int *)(unaff_r7 + 0xd08) = iVar20;
          piVar8 = puVar6 + 1;
          do {
            ExclusiveAccess(piVar8);
            bVar25 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar25);
          *piVar8 = *piVar8 + 1;
          uVar9 = *(undefined4 *)(unaff_r4 + 0x28);
          *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r7 + 0xd08);
          *(undefined4 *)(unaff_r7 + 0xd08) = uVar9;
          uVar9 = *(undefined4 *)(unaff_r4 + 0x2c);
          *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r7 + 0xd0c);
          *(undefined4 *)(unaff_r7 + 0xd0c) = uVar9;
          func_0x0c46978e(unaff_r7 + 0xd08);
          iVar5 = func_0x0c0946ac(iVar4,*(int *)(unaff_r4 + 0x28) + 0x80);
          *(int *)(unaff_r4 + 0x20) = iVar5;
          if (iVar5 == 0) {
            iVar5 = unaff_r4 + 0x30;
            func_0x0c477d7a(iVar5,piVar24);
            uVar9 = func_0x0c07833a(iVar5,0x2c65f041);
            func_0x0c07833a(uVar9,*(int *)(unaff_r4 + 0x28) + 0x80);
            func_0x0c35e5e0(1,0x2c713dba,0x2c713a4d,0x1c3);
            func_0x0c434888();
            func_0x0c0781a8(unaff_r7 + 0x508);
            if (*(int *)(unaff_r4 + 0x60) != 0) {
              iVar20 = unaff_r4 + 0x124;
              func_0x0c094f54(iVar20);
              func_0x0c07813e(unaff_r7 + 0xd08,unaff_r7 + 0x508);
              *(undefined4 *)(unaff_r7 + 0xd14) = *(undefined4 *)(unaff_r4 + 0x28);
              iVar13 = *(int *)(unaff_r4 + 0x2c);
              *(int *)(unaff_r7 + 0xd18) = iVar13;
              if (iVar13 != 0) {
                piVar8 = (int *)(iVar13 + 4);
                do {
                  ExclusiveAccess(piVar8);
                  bVar25 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar25);
                *piVar8 = *piVar8 + 1;
              }
              func_0x0c07813e(unaff_r7 + 0xd1c,iVar5);
              uVar11 = *(uint *)(unaff_r4 + 0x11c);
              uVar26 = *(undefined8 *)(unaff_r4 + 0x11c);
              if (*(uint *)(unaff_r4 + 0x120) <= uVar11) goto LAB_0c369dca;
              if (uVar11 != 0) {
                func_0x0c469766(uVar11,unaff_r7 + 0xd08);
              }
              *(uint *)(unaff_r4 + 0x11c) = uVar11 + 0x20;
              goto LAB_0c369d86;
            }
            func_0x0c35e5e0(2,0x2c713df2,0x2c713de0,0x26b);
LAB_0c369ca2:
            func_0x0c0761d8(unaff_r7 + 0x508);
            iVar5 = func_0x0c0949f8(iVar4);
            if (iVar5 == 0) {
              iVar5 = func_0x0c0944ac(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
              *(int *)(unaff_r7 + 0x2c) = iVar5;
              if (iVar5 != 0) {
                puVar6 = (undefined4 *)func_0x0c064120();
                uVar9 = func_0x0c068494(*puVar6);
                func_0x0c06a09c(0x2c624736,uVar9,0x2c624655,0x1ca);
                goto LAB_0c369cd8;
              }
              *(undefined4 *)(unaff_r4 + 0x20) = 0;
              func_0x0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
              *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r4 + 0x28);
              iVar5 = *(int *)(unaff_r4 + 0x2c);
              *(int *)(unaff_r7 + 0x48) = iVar5;
              if (iVar5 != 0) {
                piVar8 = (int *)(iVar5 + 4);
                do {
                  ExclusiveAccess(piVar8);
                  bVar25 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar25);
                *piVar8 = *piVar8 + 1;
              }
              *(undefined4 *)(unaff_r7 + 0x508) = 0;
              *(undefined4 *)(unaff_r7 + 0x50c) = 0;
              *(undefined4 *)(unaff_r7 + 0x510) = 0;
              *(undefined4 *)(unaff_r7 + 0x514) = 0;
              *(undefined4 *)(unaff_r7 + 0x518) = 0;
              *(undefined4 *)(unaff_r7 + 0x51c) = 0;
              func_0x0c35d0f0(unaff_r7 + 0x508);
              if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                uVar11 = *(uint *)(unaff_r4 + 0x14);
                iVar5 = *(int *)(unaff_r4 + 0x18);
              }
              else {
                uVar11 = (uint)(*(byte *)(unaff_r4 + 0x10) >> 1);
                iVar5 = unaff_r4 + 0x11;
              }
              *(undefined4 *)(unaff_r7 + 0x70) = 0;
              *(undefined4 *)(unaff_r7 + 0x74) = 0;
              *(undefined4 *)(unaff_r7 + 0x78) = 0;
              func_0x0c0780e8(unaff_r7 + 0x70,iVar5,uVar11,uVar11 + 0xe);
              func_0x0c0782c0(unaff_r7 + 0x70,0x2c70ae9f,0xe);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
                iVar5 = *(int *)(unaff_r7 + 0x78);
              }
              else {
                iVar5 = unaff_r7 + 0x71;
              }
              iVar5 = func_0x0c35d3d4(unaff_r7 + 0x508,iVar5);
              if (iVar5 == 0) {
                func_0x0c433618(unaff_r7 + 0x508);
                func_0x0c45d574(unaff_r7 + 0x908);
                iVar5 = func_0x0c34f61c(unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x508));
                if (*(char *)(iVar5 + 0x30) == '\0') {
                  if (((*(short *)(unaff_r7 + 0x916) == 3) &&
                      (iVar5 = func_0x0c34f874(unaff_r7 + 0x908,0x2c64c854), iVar5 != 0)) &&
                     (iVar5 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854),
                     (int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15) < 0)) {
                    func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854);
                    iVar5 = func_0x0c34f43c();
                    if ((iVar5 == 0) || (iVar5 = func_0x0c434888(), iVar5 == 0)) {
                      uVar9 = 0x2b4;
                      uVar14 = 0x2c713c90;
                      goto LAB_0c36a064;
                    }
                    iVar5 = func_0x0c34f874(unaff_r7 + 0x908,0x2c661ff0);
                    if ((iVar5 == 0) ||
                       (iVar5 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0),
                       -1 < (int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15))) {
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
                      uVar11 = *(uint *)(unaff_r7 + 0x8c);
                      if (uVar11 == 0) goto LAB_0c36a0f8;
                      pcVar22 = *(char **)(unaff_r7 + 0x90);
LAB_0c36a18a:
                      pcVar12 = pcVar22 + uVar11;
                      pcVar2 = pcVar22;
                      do {
                        pcVar16 = pcVar2;
                        if (pcVar12 == pcVar16) goto LAB_0c36a0f8;
                      } while ((*pcVar16 != '$') && (pcVar2 = pcVar16 + 1, *pcVar16 != '{'));
                      if (pcVar22 != pcVar16) goto LAB_0c36a0f8;
                      do {
                        *(char **)(unaff_r7 + 0x28) = pcVar12 + -1;
                        iVar5 = func_0x0c076f62(0x2c663460,1);
                        pcVar12 = *(char **)(unaff_r7 + 0x28);
                        if (iVar5 != 0) {
                          iVar5 = (int)pcVar12 - (int)pcVar22;
                          goto LAB_0c36a1be;
                        }
                      } while (pcVar22 != pcVar12);
                      iVar5 = -1;
LAB_0c36a1be:
                      iVar20 = func_0x0c434888(0x2c663460);
                      if (uVar11 - iVar20 != iVar5) goto LAB_0c36a0f8;
                      if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                        uVar11 = *(uint *)(unaff_r7 + 0x8c);
                      }
                      else {
                        uVar11 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                      }
                      func_0x0c45e832((undefined4 *)(unaff_r7 + 0xd08),
                                      (undefined4 *)(unaff_r7 + 0x88),2,uVar11 - 3);
                      if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                        func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x90),
                                        *(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
                      }
                      *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xd08);
                      *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xd0c);
                      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0xd10);
                      iVar5 = *(int *)(unaff_r7 + 0x44);
                      if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                        uVar11 = *(uint *)(unaff_r7 + 0x8c);
                      }
                      else {
                        uVar11 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                      }
                      if (uVar11 == 0) goto LAB_0c36a0fa;
                      func_0x0c07813e(unaff_r7 + 0xe0,piVar24);
                      iVar20 = func_0x0c07833a(unaff_r7 + 0xe0,0x2c709c00);
                      *(undefined4 *)(unaff_r7 + 0x308) = 0;
                      *(undefined4 *)(unaff_r7 + 0x30c) = 0;
                      *(undefined4 *)(unaff_r7 + 0x310) = 0;
                      puVar6 = (undefined4 *)(unaff_r7 + 0xd08);
                      bVar25 = (int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0;
                      if (bVar25) {
                        iVar20 = *(int *)(unaff_r7 + 0xe8);
                      }
                      *puVar6 = 0x2c714b6c;
                      if (!bVar25) {
                        iVar20 = unaff_r7 + 0xe1;
                      }
                      *(int *)(unaff_r7 + 0xd0c) = unaff_r7 + 0x88;
                      *(undefined4 **)(unaff_r7 + 0xd18) = puVar6;
                      func_0x0c471260(iVar20,puVar6,unaff_r7 + 0x308);
                      func_0x0c46995c(puVar6);
                      *(int *)(iVar5 + 0x128) =
                           (*(int *)(unaff_r7 + 0x30c) - *(int *)(unaff_r7 + 0x308) >> 4) *
                           -0x33333333;
                      uVar9 = func_0x0c071170();
                      *(undefined4 *)(iVar5 + 300) = uVar9;
                      func_0x0c4349f0(uVar9,*(undefined4 *)(unaff_r7 + 0x308),
                                      *(int *)(iVar5 + 0x128) * 0x50);
                      piVar21 = (int *)0xffffffff;
                      piVar24 = (int *)0xffffffff;
                      for (piVar8 = (int *)0x0; (int)piVar8 < *(int *)(iVar5 + 0x128);
                          piVar8 = (int *)((int)piVar8 + 1)) {
                        iVar20 = *(int *)(iVar5 + 300);
                        *(int *)(unaff_r7 + 0x28) = (int)piVar8 * 0x50;
                        iVar20 = func_0x0c434c78(iVar20 + (int)piVar8 * 0x50,0x2c68fa91);
                        piVar19 = piVar8;
                        if ((iVar20 != 0) &&
                           (iVar20 = func_0x0c434c78(*(int *)(iVar5 + 300) +
                                                     *(int *)(unaff_r7 + 0x28),0x2c654f15),
                           piVar19 = piVar24, iVar20 == 0)) {
                          piVar21 = piVar8;
                        }
                        piVar24 = piVar19;
                      }
                      if ((1 < (int)piVar21 + 1U) || (piVar21 = piVar24, 1 < (int)piVar24 + 1U)) {
                        func_0x0c0669b4(puVar6,*(undefined4 *)(iVar5 + 300));
                        iVar20 = (int)piVar21 * 0x50;
                        func_0x0c0669b4(unaff_r7 + 0xd18,*(int *)(iVar5 + 300) + 0x10);
                        func_0x0c0669b4(*(int *)(iVar5 + 300),*(int *)(iVar5 + 300) + iVar20);
                        func_0x0c0669b4(*(int *)(iVar5 + 300) + 0x10,
                                        *(int *)(iVar5 + 300) + iVar20 + 0x10);
                        func_0x0c0669b4(*(int *)(iVar5 + 300) + iVar20,puVar6);
                        func_0x0c0669b4(*(int *)(iVar5 + 300) + iVar20 + 0x10,unaff_r7 + 0xd18);
                      }
                      func_0x0c187518(unaff_r7 + 0x308);
                      func_0x0c0761d8(unaff_r7 + 0xe0);
                    }
                    else {
                      uVar11 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                      if (uVar11 != 0) {
                        pcVar22 = (char *)(unaff_r7 + 0x89);
                        goto LAB_0c36a18a;
                      }
LAB_0c36a0f8:
                      iVar5 = *(int *)(unaff_r7 + 0x44);
LAB_0c36a0fa:
                      *(undefined4 *)(iVar5 + 0x128) = 1;
                      uVar9 = func_0x0c071170(0x50);
                      *(undefined4 *)(iVar5 + 300) = uVar9;
                      func_0x0c068350(uVar9,0xf,0x2c64bb12,0x2c654f15);
                      uVar11 = (uint)*(byte *)(unaff_r7 + 0x88);
                      bVar25 = (int)(uVar11 << 0x1f) < 0;
                      if (bVar25) {
                        uVar11 = *(uint *)(unaff_r7 + 0x90);
                      }
                      if (!bVar25) {
                        uVar11 = unaff_r7 + 0x89;
                      }
                      func_0x0c068350(*(int *)(iVar5 + 300) + 0x10,0x3f,0x2c64bb12,uVar11);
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
              iVar5 = func_0x0c071170(0x14);
              *(int *)(iVar4 + 0x20) = iVar5;
              if (iVar5 == 0) {
                puVar6 = (undefined4 *)func_0x0c064120();
                uVar9 = func_0x0c068494(*puVar6);
                uVar14 = 0x1d5;
LAB_0c369fcc:
                func_0x0c06a09c(0x2c624736,uVar9,0x2c624655,uVar14);
                *(undefined4 *)(iVar4 + 0x20) = 0;
                func_0x0c070790(*(undefined4 *)(iVar4 + 0x24));
                func_0x0c070790(*(undefined4 *)(iVar4 + 0x20));
LAB_0c369fe4:
                uVar9 = 3;
                *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0;
                uVar14 = 0x2c714013;
                uVar15 = 0x1de;
              }
              else {
                iVar5 = func_0x0c0ab878(0x2c626178,*(undefined4 *)(iVar4 + 0x24),
                                        *(undefined4 *)(iVar4 + 0x28),iVar5);
                if (iVar5 != 0) {
                  puVar6 = (undefined4 *)func_0x0c064120();
                  uVar9 = func_0x0c068494(*puVar6);
                  uVar14 = 0x1d9;
                  goto LAB_0c369fcc;
                }
                func_0x0c070790(*(undefined4 *)(iVar4 + 0x24));
                if (*(int *)(iVar4 + 0x20) == 0) goto LAB_0c369fe4;
                func_0x0c4349f0(*(int *)(unaff_r4 + 0x28) + 0x10c,*(int *)(iVar4 + 0x20),0x14);
                uVar9 = 1;
                *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0x14;
                uVar15 = 0x1db;
                uVar14 = 0x2c713fe9;
              }
              func_0x0c35e5e0(uVar9,uVar14,0x2c713a4d,uVar15);
              func_0x0c090914(iVar4);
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
              iVar4 = func_0x0c35d3ac(uVar9);
              if (iVar4 == 0) {
                if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                  iVar4 = *(int *)(unaff_r4 + 0x18);
                }
                else {
                  iVar4 = unaff_r4 + 0x11;
                }
                piVar8 = (int *)func_0x0c3658fc(unaff_r4,iVar4,uVar9);
                if (piVar8 == (int *)0x0) {
                  func_0x0c35e5e0(3,0x2c714053,0x2c714042,0x391);
                  *(undefined4 *)(unaff_r4 + 0x20) = 0;
                }
              }
              else {
                iVar4 = func_0x0c434888(uVar9);
                iVar5 = func_0x0c434888(0x2c714104);
                iVar5 = func_0x0c071170(iVar5 + iVar4 + 1);
                if (iVar5 == 0) {
                  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b);
                  uVar9 = 0x39b;
                  iVar20 = 0;
                  goto LAB_0c369dc4;
                }
                func_0x0c068300(iVar5,0x2c714102,uVar9);
                iVar4 = func_0x0c35d3ac(iVar5);
                if ((iVar4 != 0) && (iVar4 = func_0x0c36552c(unaff_r4,iVar5), iVar4 == 0)) {
                  func_0x0c35e5e0(2,0x2c714109,0x2c714042,0x3a5);
                }
                piVar8 = (int *)0x0;
                *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
                *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
                *(undefined4 *)(unaff_r7 + 0xd34) = 0;
                *(undefined4 *)(unaff_r7 + 0xd38) = 0;
                *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
                *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
                *(undefined4 *)(unaff_r7 + 0xd30) = 0;
                *(undefined4 *)(unaff_r7 + 0xd3c) = uVar9;
                *(int *)(unaff_r7 + 0xdc0) = iVar5;
                func_0x0c09cea0(unaff_r7 + 0xdf8);
                piVar24 = *(int **)(unaff_r7 + 0xd34);
                func_0x0c09986c(unaff_r7 + 0xd08);
                if (piVar24 == (int *)0x0) {
                  func_0x0c35e5e0(3,0x2c714176,0x2c714042,0x3b5);
                  if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                    iVar4 = *(int *)(unaff_r4 + 0x18);
                  }
                  else {
                    iVar4 = unaff_r4 + 0x11;
                  }
                  piVar8 = (int *)func_0x0c3658fc(unaff_r4,iVar4,uVar9);
                  if (piVar8 == (int *)0x0) {
                    piVar24 = (int *)0x0;
                    func_0x0c35e5e0(3,0x2c714199,0x2c714042,0x3b8);
                    *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
                    *(undefined4 *)(unaff_r7 + 0xdc0) = uVar9;
                    *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
                    *(undefined4 *)(unaff_r7 + 0xd34) = 0;
                    *(undefined4 *)(unaff_r7 + 0xd38) = 0;
                    *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
                    *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
                    *(undefined4 *)(unaff_r7 + 0xd30) = 0;
                    *(int *)(unaff_r7 + 0xd3c) = iVar5;
                    func_0x0c09cea0(unaff_r7 + 0xdf8);
                    iVar4 = *(int *)(unaff_r7 + 0xd34);
                    func_0x0c09986c(unaff_r7 + 0xd08);
                    if (iVar4 == 0) {
                      func_0x0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2);
                    }
                    else {
                      func_0x0c35e5e0(3,0x2c7141ec,0x2c714042,0x3bd);
                      *(int *)(unaff_r4 + 0x20) = iVar4;
                      piVar24 = (int *)0x0;
                    }
                  }
                  else {
                    func_0x0c35e5e0(3,0x2c714247,0x2c714042,0x3c7);
                    iVar4 = func_0x0c36552c(unaff_r4,iVar5);
                    if (iVar4 == 0) {
                      func_0x0c090b8c();
                      func_0x0c35e5e0(2,0x2c714270,0x2c714042,0x3cb);
                    }
                  }
                }
                else {
                  func_0x0c068494(piVar24);
                  func_0x0c35e5e0(3,0x2c714144,0x2c714042,0x3af);
                  *(int **)(unaff_r4 + 0x20) = piVar24;
                }
                func_0x0c070790(iVar5);
              }
              func_0x0c35d024(unaff_r7 + 0x908);
              if (piVar8 != (int *)0x0) {
                func_0x0c068350(unaff_r7 + 0xe0,0x100,0x2c714335,0x2c6aad0e);
                func_0x0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7);
                *(undefined4 *)(unaff_r7 + 0x34) = 0;
                cRam200d5a18 = '\0';
                *(undefined4 *)(unaff_r7 + 0x28) = 0;
                *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0xe0;
                iVar4 = 0;
                *(undefined4 *)(unaff_r7 + 0x1c) = 0;
                *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
                piVar21 = (int *)(unaff_r7 + 0x34);
                while( true ) {
                  iVar13 = 0x2c71433f;
                  uVar26 = func_0x0c06e7d6(2,piVar21);
                  iVar20 = (int)((ulonglong)uVar26 >> 0x20);
                  iVar5 = (int)uVar26;
                  if (iVar5 == -1) break;
                  if (iVar5 < 0x70) {
                    if (0x61 < iVar5) {
                      piVar17 = (int *)&UNK_0c36a814;
                      piVar19 = piVar8;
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
                        iVar5 = iVar20 << 4;
                        goto code_r0x0c3ea864;
                      }
                    }
                  }
                  else if (iVar5 == 0x78) {
                    cRam200d5a18 = '\x01';
                  }
                }
                iVar5 = func_0x0c06f508();
                uVar11 = *(uint *)(iVar5 + 8);
                if ((int)uVar11 < 2) {
                  iVar5 = func_0x0c06f508();
                  piVar8 = *(int **)(iVar5 + 8);
                  if (piVar8 != (int *)0x1) goto LAB_0c36aa68;
                  iVar5 = func_0x0c06f508();
                  iVar5 = func_0x0c2ffc38(*(undefined4 *)(unaff_r7 + *(int *)(iVar5 + 8) * 4 + 0x34)
                                          ,unaff_r7 + 0xd08);
                  if (iVar5 == 0) goto LAB_0c36a928;
                  puVar6 = (undefined4 *)func_0x0c064120();
                  *(undefined4 *)(unaff_r7 + 0x2c) = *puVar6;
                  puVar6 = (undefined4 *)func_0x0c064120();
                  uVar11 = func_0x0c068494(*puVar6);
                  func_0x0c06a09c(0x2c71448e,0x2c714481,*(undefined4 *)(unaff_r7 + 0x2c));
                  goto LAB_0c36a8d6;
                }
                uVar9 = 0x2c714348;
                do {
                  func_0x0c06a09c(uVar9);
LAB_0c36a8d6:
                  uVar26 = func_0x0c06a344(1);
                  uVar10 = (uint)((ulonglong)uVar26 >> 0x20);
                  uVar18 = unaff_r4 + (uint)(0x70 < unaff_r4) + (int)uVar26;
                  piVar21 = (int *)((int)piVar21 * 2 + (uint)(0x70 < uVar18));
                  unaff_r4 = uVar18 >> ((uint)piVar8 & 0x1f) |
                             uVar18 << 0x20 - ((uint)piVar8 & 0x1f);
                  unaff_r7 = -(int)uVar26;
                  piVar8 = (int *)((uint)&stack0x00000038 | (uint)piVar21);
                  *piVar21 = -(int)piVar21;
                  piVar21[1] = (((int)uVar10 >> (uVar10 & 0xff)) - uVar11) - (uint)(uVar18 < 0x71);
                  piVar21[2] = unaff_r4;
                  piVar21[3] = (int)piVar8;
                  piVar21[4] = (int)piVar21;
                  piVar21[5] = unaff_r7;
                  iVar5 = 0xd;
LAB_0c36a928:
                  uVar11 = *(uint *)(unaff_r7 + 0xd10) & 0xf000;
                  if (uVar11 == 0x4000) {
                    *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r7 + 0x20);
                    *(undefined4 *)(unaff_r7 + 0xd0c) = *(undefined4 *)(unaff_r7 + 0x1c);
                    iVar4 = func_0x0c06f508(iVar5);
                    func_0x0c41ea74(*(undefined4 *)(unaff_r7 + *(int *)(iVar4 + 8) * 4 + 0x34),
                                    unaff_r7 + 0xd08);
                    goto LAB_0c36a964;
                  }
LAB_0c36aa68:
                  iVar5 = 0x2c713a47;
                  if (iVar4 != 0) {
                    iVar5 = iVar4;
                  }
                  func_0x0c0669b4(unaff_r7 + 0x508,iVar5);
                  iVar5 = func_0x0c064ea8(unaff_r7 + 0x508,0x2c65c350);
                  if (iVar5 == 0) goto code_r0x0c36aa88;
                  func_0x0c35c498(unaff_r7 + 0x44);
                  iVar20 = *(int *)(unaff_r7 + 0x44);
                  *(undefined4 *)(iVar20 + 0xa8) = 0;
                  *(undefined **)(iVar20 + 0xac) = &UNK_0c436785;
                  *(undefined4 *)(iVar20 + 0xb0) = 0;
                  func_0x0c06a0ec(iVar5,0x2c7144a6);
                  if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c36afb2;
                  piVar8 = *(int **)(unaff_r7 + 0x48);
                  iVar13 = func_0x0c06f508();
                  uVar9 = func_0x0c14da68(piVar8,0x10 - *(int *)(iVar13 + 8));
                  *(undefined4 *)(unaff_r7 + 0x18) = uVar9;
                  iVar13 = func_0x0c06f508();
                  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar13 + 8);
                  *(int *)(unaff_r7 + 4) = unaff_r7 + 0x34;
LAB_0c36aadc:
                  if (*(int *)(unaff_r7 + 0x24) < 2) {
                    iVar4 = *(int *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x24) * 4);
                    uVar11 = 0;
                    *(undefined4 *)(unaff_r7 + 0x30) = 0;
                    piVar21 = (int *)func_0x0c41eb6c(piVar8,unaff_r7 + 0x30,iVar4);
                    if (piVar21 == (int *)0x0) {
                      iVar5 = func_0x0c06f4ac();
                      func_0x0c06a0ec(iVar5 + 0x1ac,0x2c7144da,iVar4);
                    }
                    else {
                      if (*(int *)(unaff_r7 + 0x20) == -1) {
                        uVar11 = func_0x0c469aaa();
                      }
                      else {
                        uVar11 = *(uint *)(unaff_r7 + 0x28);
                      }
                      iVar13 = unaff_r7 + 0xd08;
                      *(uint *)(unaff_r7 + 0x10) = uVar11 | 0x20;
                      func_0x0c3b4214(iVar13,0x400,iVar4,1);
                      func_0x0c41e44a(unaff_r7 + 0x308,iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
                      uVar9 = func_0x0c434888(unaff_r7 + 0x308);
                      *(undefined4 *)(unaff_r7 + 0x14) = uVar9;
                      func_0x0c0669b4(unaff_r7 + 0x908,0x2c714ba4);
                      func_0x0c3b4214(unaff_r7 + 0x90e,0x3f8,iVar4,0);
                      if (*(int *)(unaff_r7 + 0x14) != 0) {
                        func_0x0c0669b4(iVar13,unaff_r7 + 0x308);
                        iVar7 = *(int *)(unaff_r7 + 0x14);
                        iVar23 = *(int *)(unaff_r7 + 0x14);
                        *(undefined1 *)(iVar13 + iVar7) = 0x5f;
                        func_0x0c3b4214(iVar7 + 1 + iVar13,0x401 - iVar23,iVar4,0);
                      }
                      uVar11 = unaff_r7 + 0x908;
                      uVar26 = func_0x0c16f950(piVar8,piVar21,*(undefined4 *)(unaff_r7 + 0x30));
                      iVar13 = (int)((ulonglong)uVar26 >> 0x20);
                      *(int *)(unaff_r7 + 8) = (int)uVar26;
                      *(int *)(unaff_r7 + 0x14) = iVar13;
                      if (iVar13 != 6) {
                        func_0x0c14ad84(piVar8,piVar21);
                        if (cRam200d5a18 == '\0') {
                          uVar11 = 0;
                        }
                        else {
                          uVar11 = 3;
                        }
                        func_0x0c4349c0(unaff_r7 + 0x88,0,0x58);
                        *(uint *)(unaff_r7 + 0xa4) = uVar11 >> 1 | 0x100;
                        piVar21 = (int *)(unaff_r7 + 0x8c);
                        *(undefined4 *)(unaff_r7 + 0xa8) = 0xd4;
                        *(int **)(unaff_r7 + 0x88) = piVar8;
                        func_0x0c14adb0(piVar8,piVar21);
                        func_0x0c4349c0(unaff_r7 + 0xcc,0,0x14);
                        uVar11 = *(uint *)(unaff_r7 + 0x14);
                        iVar13 = func_0x0c17eb40(unaff_r7 + 0x88,extraout_r1,
                                                 *(undefined4 *)(unaff_r7 + 8));
                        if (iVar13 == 0) {
                          *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x8c);
                          *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x90);
                          *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x94);
                          *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x98);
                          *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x9c);
                          *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0xa0);
                          func_0x0c14adb0(*(undefined4 *)(unaff_r7 + 0x88),piVar21);
                          if (*(char *)(unaff_r7 + 0xa4) == '\0') {
                            uVar9 = 1;
                          }
                          else {
                            uVar9 = 0x41;
                          }
                          func_0x0c180da0(piVar21,uVar9);
                          iVar4 = *(int *)(unaff_r7 + 0x90);
                          uVar11 = unaff_r7 + 0x70;
                          *(uint *)(unaff_r7 + 0xc) = uVar11;
                          iVar13 = func_0x0c180d28(uVar11,*(int *)(unaff_r7 + 0x74) + iVar4);
                          *(int *)(unaff_r7 + 0x10) = iVar13;
                          if (iVar13 != 0) {
                            func_0x0c180db6(*(undefined4 *)(unaff_r7 + 0xc));
                            goto LAB_0c36acce;
                          }
                          func_0x0c434b28(*(int *)(unaff_r7 + 0x70) + iVar4,
                                          *(int *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x74)
                                         );
                          func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x70),
                                          *(undefined4 *)(unaff_r7 + 0x8c),iVar4);
                          *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + iVar4;
                          func_0x0c180db6(piVar21);
                          uVar11 = *(uint *)(unaff_r7 + 0x7c);
                          *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x70);
                          *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
                          *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x78);
                          *(uint *)(unaff_r7 + 0x98) = uVar11;
                          *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x80);
                          *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x84);
                          func_0x0c16a51e(piVar8,unaff_r7 + 0xcc);
                          func_0x0c14ad84(piVar8,*(undefined4 *)(unaff_r7 + 0xac));
                          func_0x0c14ad84(piVar8,*(undefined4 *)(unaff_r7 + 0xb4));
                          piVar21 = *(int **)(unaff_r7 + 0x8c);
                          iVar4 = *(int *)(unaff_r7 + 0x90);
                          if (piVar21 != (int *)0x0) goto code_r0x0c36ad5a;
                        }
                        else {
LAB_0c36acce:
                          func_0x0c16a51e(piVar8,unaff_r7 + 0xcc);
                          func_0x0c14ad84(piVar8,*(undefined4 *)(unaff_r7 + 0xac));
                          func_0x0c14ad84(piVar8,*(undefined4 *)(unaff_r7 + 0xb4));
                          func_0x0c180db6(unaff_r7 + 0x8c);
                        }
                      }
                      func_0x0c3b6668(piVar8);
                    }
                    goto LAB_0c36a8d6;
                  }
                  iVar23 = (*(int *)(iVar20 + 0x24) + *(int *)(iVar20 + 0x2c)) * 4 + 0x18;
                  for (iVar13 = 0; uVar11 = *(uint *)(iVar20 + 0x2c), iVar13 < (int)uVar11;
                      iVar13 = iVar13 + 1) {
                    iVar7 = *(int *)(*(int *)(iVar20 + 0x38) + iVar13 * 4);
                    if (-1 < iVar7 << 0x1f) {
                      uVar11 = (uint)(*(byte *)(iVar7 + 7) >> 7);
                      uVar26 = func_0x0c486004(((*(uint *)(iVar7 + 4) & 0x7fffffff) << uVar11) +
                                               (0x11 - uVar11));
                      uVar9 = func_0x0c4860d8((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,
                                              0x3fd00000);
                      uVar26 = func_0x0c48cbb8(uVar9);
                      iVar7 = func_0x0c486638((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
                      iVar23 = iVar23 + 4 + iVar7 * 4;
                    }
                  }
                  puVar6 = (undefined4 *)func_0x0c14ad62(iVar20,iVar23 + 1);
                  if (puVar6 != (undefined4 *)0x0) {
                    *puVar6 = *(undefined4 *)(iVar20 + 0x24);
                    puVar6[1] = *(undefined4 *)(iVar20 + 0x2c);
                    puVar6[2] = *(undefined4 *)(iVar20 + 0x28);
                    puVar6[3] = *(undefined4 *)(iVar20 + 0x30);
                    puVar6[4] = *(undefined4 *)(iVar20 + 0x3c);
                    func_0x0c4349f0(puVar6 + 5,*(undefined4 *)(iVar20 + 0x34),
                                    *(int *)(iVar20 + 0x24) << 2);
                    iVar4 = *(int *)(iVar20 + 0x24);
                    func_0x0c4349f0(puVar6 + iVar4 + 5,*(undefined4 *)(iVar20 + 0x38),
                                    *(int *)(iVar20 + 0x2c) << 2);
                    iVar13 = iVar4 * 4 + 0x14 + *(int *)(iVar20 + 0x2c) * 4;
                    puVar6[*(int *)(iVar20 + 0x2c) + iVar4 + 5] = (iVar23 - iVar13) + -4;
                    *(int *)(unaff_r7 + 0x28) = iVar13 + 4;
                    *(undefined4 *)(unaff_r7 + 0xd08) = 0;
                    while (*(int *)(unaff_r7 + 0x2c) < *(int *)(iVar20 + 0x2c)) {
                      iVar4 = *(int *)(*(int *)(iVar20 + 0x38) + *(int *)(unaff_r7 + 0x2c) * 4);
                      *(int *)(unaff_r7 + 0x24) = iVar4;
                      if (-1 < iVar4 << 0x1f) {
                        uVar11 = (uint)(*(byte *)(iVar4 + 7) >> 7);
                        uVar10 = ((*(uint *)(*(int *)(unaff_r7 + 0x24) + 4) & 0x7fffffff) << uVar11)
                                 + (0x11 - uVar11);
                        uVar26 = func_0x0c486004(uVar10);
                        uVar9 = func_0x0c4860d8((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,
                                                0x3fd00000);
                        uVar26 = func_0x0c48cbb8(uVar9);
                        uVar26 = func_0x0c4860d8((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,
                                                 0x40100000);
                        func_0x0c485d6c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40100000);
                        uVar9 = func_0x0c486638();
                        iVar4 = *(int *)(unaff_r7 + 0x28);
                        *(undefined4 *)((int)puVar6 + iVar4) = uVar9;
                        iVar4 = iVar4 + 4;
                        *(int *)(unaff_r7 + 0x28) = iVar4;
                        func_0x0c4349f0((int)puVar6 + iVar4,*(undefined4 *)(unaff_r7 + 0x24),uVar10)
                        ;
                        iVar4 = *(int *)(unaff_r7 + 0x28);
                        *(undefined4 *)((int)puVar6 + iVar4) = 1;
                        iVar4 = iVar4 + uVar10;
                        uVar11 = uVar10 & 3;
                        *(int *)(unaff_r7 + 0x28) = iVar4;
                        if (uVar11 != 0) {
                          if ((int)uVar10 < 1) {
                            uVar11 = -(-uVar10 & 3);
                          }
                          func_0x0c4349f0((int)puVar6 + iVar4,unaff_r7 + 0xd08,4 - uVar11);
                          *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + (4 - uVar11);
                        }
                      }
                      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
                    }
                    func_0x0c06a0ec(iVar5,0x2c7144ef,0x2c714553,iVar23);
                    func_0x0c06a0ec(iVar5,0x2c714513,0x2c714553,iVar23);
                    func_0x0c3b4284(iVar5,puVar6,iVar23);
                    func_0x0c06a0ec(iVar5,0x2c714532);
                    func_0x0c14ad54(iVar20,puVar6);
                    iVar4 = func_0x0c06f508();
                    for (iVar4 = *(int *)(iVar4 + 8); iVar4 < 2; iVar4 = iVar4 + 1) {
                      uVar26 = func_0x0c06f508();
                      puVar6 = (undefined4 *)
                               (*(int *)(unaff_r7 + 0x18) + (iVar4 - *(int *)((int)uVar26 + 8)) * 8)
                      ;
                      func_0x0c35baf8(piVar8,(int)((ulonglong)uVar26 >> 0x20),*puVar6,puVar6[1]);
                    }
                    func_0x0c14ad84(piVar8,*(undefined4 *)(unaff_r7 + 0x18));
                    goto LAB_0c36aec4;
                  }
                  uVar9 = 0x2c714537;
                  piVar21 = (int *)0x0;
                } while( true );
              }
              func_0x0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7);
              if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                iVar4 = *(int *)(unaff_r4 + 0x18);
              }
              else {
                iVar4 = unaff_r4 + 0x11;
              }
              iVar4 = func_0x0c35d3ac(iVar4);
              if (iVar4 != 0) {
                if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                  iVar4 = *(int *)(unaff_r4 + 0x18);
                }
                else {
                  iVar4 = unaff_r4 + 0x11;
                }
                iVar4 = func_0x0c36552c(unaff_r4,iVar4);
                if (iVar4 == 0) {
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
              goto LAB_0c3697a4;
            }
            puVar6 = (undefined4 *)func_0x0c064120();
            uVar9 = func_0x0c068494(*puVar6);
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
        func_0x0c090914(iVar4);
      }
      else {
        func_0x0c35e5e0(3,0x2c713d0c,0x2c713a4d,0x1a1);
        *(undefined4 *)(unaff_r4 + 0x20) = 0xfffffffe;
        func_0x0c090914(iVar4);
        func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0xd08);
        *(undefined4 *)(unaff_r7 + 0x908) = 0;
        *(undefined4 *)(unaff_r7 + 0x90c) = 0;
        FUN_0c3690e4();
        func_0x0c46978e(unaff_r7 + 0x908);
        func_0x0c0761d8(unaff_r7 + 0xd08);
      }
LAB_0c3697a4:
      func_0x0c46978e(unaff_r7 + 0x3c);
      goto LAB_0c369336;
    }
    func_0x0c35e5e0(3,0x2c713b3f,0x2c713a4d,0x18d);
    *(undefined4 *)(unaff_r4 + 0x20) = 0xffffffff;
    func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0xd08);
    *(undefined4 *)(unaff_r7 + 0x908) = 0;
    *(undefined4 *)(unaff_r7 + 0x90c) = 0;
  }
  FUN_0c3690e4();
  func_0x0c46978e(unaff_r7 + 0x908);
  func_0x0c0761d8(unaff_r7 + 0xd08);
LAB_0c369336:
  func_0x0c0761d8(unaff_r7 + 0x4c);
  func_0x0c35d024(unaff_r7 + 0x58);
  return;
code_r0x0c36aa88:
  func_0x0c06a110(unaff_r7 + 0x508);
  goto LAB_0c36a8d6;
LAB_0c36afb2:
  iVar4 = func_0x0c06f508();
  for (iVar4 = *(int *)(iVar4 + 8); iVar4 < 2; iVar4 = iVar4 + 1) {
    func_0x0c3b6ae0(*(undefined4 *)(unaff_r7 + 0x48),iVar5,piVar21[iVar4],
                    *(undefined4 *)(unaff_r7 + 0x1c));
  }
LAB_0c36aec4:
  func_0x0c14c22c(*(undefined4 *)(unaff_r7 + 0x48));
  func_0x0c14cb08(iVar20);
  func_0x0c06a1e0(iVar5);
LAB_0c36a964:
  func_0x0c3b41e2(0x200d59f0);
  iVar20 = 0x2c713a4d;
  func_0x0c3b41e2(0x200d59fc);
  func_0x0c3b41e2(0x200d5a08);
  func_0x0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb);
  func_0x0c078bfa(unaff_r4 + 0x3c);
  piVar24 = *(int **)(unaff_r4 + 0x58);
  iVar5 = *(int *)(unaff_r4 + 0x28);
  piVar8 = *(int **)(unaff_r4 + 0x54);
  do {
    piVar21 = piVar8;
    if (piVar24 == piVar21) break;
    iVar4 = func_0x0c434c78(*piVar21,iVar5);
    piVar8 = piVar21 + 1;
  } while (iVar4 != 0);
  if (piVar21 == *(int **)(unaff_r4 + 0x58)) {
    iVar4 = func_0x0c071170(0x130);
    func_0x0c4349f0(iVar4,iVar5,0x130);
    if ((*(int *)(iVar5 + 300) != 0) && (*(int *)(iVar5 + 0x128) != 0)) {
      uVar9 = func_0x0c071170(*(int *)(iVar5 + 0x128) * 0x50);
      *(undefined4 *)(iVar4 + 300) = uVar9;
      func_0x0c4349f0(uVar9,*(undefined4 *)(iVar5 + 300),*(int *)(iVar5 + 0x128) * 0x50);
    }
    piVar8 = *(int **)(unaff_r4 + 0x58);
    if (piVar8 < *(int **)(unaff_r4 + 0x5c)) {
      if (piVar8 != (int *)0x0) {
        *piVar8 = iVar4;
      }
      *(int **)(unaff_r4 + 0x58) = piVar8 + 1;
    }
    else {
      iVar5 = *(int *)(unaff_r4 + 0x54);
      uVar11 = ((int)piVar8 - iVar5 >> 2) + 1;
      if (0x3fffffff < uVar11) {
        do {
          uVar26 = func_0x0c064b80();
          do {
            uVar11 = (int)((ulonglong)uVar26 >> 0x20) - iVar5;
            if (uVar11 < 0x7fffffc1) {
              uVar11 = ((int)uVar11 >> 5) << 1;
              if (uVar11 < (uint)uVar26) {
                uVar11 = (uint)uVar26;
              }
            }
            else {
              uVar11 = 0x7ffffff;
            }
            func_0x0c471028(unaff_r7 + 0x908,uVar11);
            iVar5 = *(int *)(unaff_r7 + 0x910);
            if (iVar5 != 0) {
              func_0x0c469766(iVar5,unaff_r7 + 0xd08);
            }
            iVar23 = *(int *)(unaff_r4 + 0x118);
            iVar13 = *(int *)(unaff_r4 + 0x11c);
            *(int *)(unaff_r7 + 0x910) = iVar5 + 0x20;
            while (iVar7 = *(int *)(unaff_r7 + 0x90c), iVar23 != iVar13) {
              iVar7 = iVar7 + -0x20;
              *(int *)(unaff_r7 + 0x2c) = iVar13 + -0x20;
              func_0x0c469766(iVar7);
              iVar13 = *(int *)(unaff_r7 + 0x2c);
              *(int *)(unaff_r7 + 0x90c) = iVar7;
            }
            uVar9 = *(undefined4 *)(unaff_r4 + 0x11c);
            iVar13 = *(int *)(unaff_r4 + 0x118);
            *(int *)(unaff_r4 + 0x11c) = iVar5 + 0x20;
            *(undefined4 *)(unaff_r7 + 0x910) = uVar9;
            iVar5 = *(int *)(unaff_r4 + 0x120);
            uVar9 = *(undefined4 *)(unaff_r7 + 0x914);
            *(int *)(unaff_r4 + 0x118) = iVar7;
            *(int *)(unaff_r7 + 0x90c) = iVar13;
            *(undefined4 *)(unaff_r4 + 0x120) = uVar9;
            *(int *)(unaff_r7 + 0x914) = iVar5;
            *(int *)(unaff_r7 + 0x908) = iVar13;
            while (*(int *)(unaff_r7 + 0x910) != iVar13) {
              *(int *)(unaff_r7 + 0x910) = *(int *)(unaff_r7 + 0x910) + -0x20;
              func_0x0c4697da();
            }
            if (iVar13 != 0) {
              func_0x0c4908d4(iVar13,iVar5 - iVar13);
            }
LAB_0c369d86:
            func_0x0c4697da(unaff_r7 + 0xd08);
            func_0x0c094f70(iVar20);
            iVar5 = func_0x0c09ba60(unaff_r4 + 0xd8);
            if (iVar5 == 0) goto LAB_0c369ca2;
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273);
            uVar9 = 0x273;
LAB_0c369dc4:
            uVar26 = func_0x0c064b8a(0x2c71199a,uVar9,0);
LAB_0c369dca:
            iVar5 = *(int *)(unaff_r4 + 0x118);
            uVar11 = ((int)uVar26 - iVar5 >> 5) + 1;
            uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),uVar11);
          } while (uVar11 < 0x8000000);
        } while( true );
      }
      uVar10 = (int)*(int **)(unaff_r4 + 0x5c) - iVar5;
      if (uVar10 < 0x7ffffff9) {
        uVar10 = ((int)uVar10 >> 2) << 1;
        if (uVar10 < uVar11) {
          uVar10 = uVar11;
        }
      }
      else {
        uVar10 = 0x3fffffff;
      }
      func_0x0c187df8(unaff_r7 + 0xd08,uVar10);
      if (*(int **)(unaff_r7 + 0xd10) != (int *)0x0) {
        **(int **)(unaff_r7 + 0xd10) = iVar4;
      }
      *(int *)(unaff_r7 + 0xd10) = *(int *)(unaff_r7 + 0xd10) + 4;
      func_0x0c187582(unaff_r4 + 0x54,unaff_r7 + 0xd08);
      func_0x0c18755e(unaff_r7 + 0xd08);
    }
  }
  else {
    if (*(int *)(*piVar21 + 300) != 0) {
      func_0x0c070790();
    }
    func_0x0c4349f0(*piVar21,iVar5,0x130);
    if ((*(int *)(iVar5 + 300) != 0) && (*(int *)(iVar5 + 0x128) != 0)) {
      uVar9 = func_0x0c071170(*(int *)(iVar5 + 0x128) * 0x50);
      *(undefined4 *)(*piVar21 + 300) = uVar9;
      func_0x0c4349f0(*(undefined4 *)(*piVar21 + 300),*(undefined4 *)(iVar5 + 300),
                      *(int *)(iVar5 + 0x128) * 0x50);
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
  func_0x0c06a0ec(iVar5,0x2c7144ef,unaff_r7 + 0xd08,iVar4);
  func_0x0c06a0ec(iVar5,0x2c714513,unaff_r7 + 0xd08,iVar4);
  func_0x0c3b4284(iVar5,piVar21,iVar4);
  func_0x0c06a0ec(iVar5,0x2c714532);
  func_0x0c14ad84(piVar8,piVar21);
  iVar13 = func_0x0c06f508();
  iVar23 = *(int *)(unaff_r7 + 0x24) - *(int *)(iVar13 + 8);
  iVar13 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar23 * 8) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(iVar13 + iVar23 * 8 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
  goto LAB_0c36aadc;
code_r0x0c3ea754:
  while( true ) {
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar21,iVar4);
    iVar4 = iVar4 + (uint)((int *)0xfffffffe < piVar21);
    if (0x200d5a17 < (int)piVar21) break;
    func_0x0c109120(unaff_r4,0,5);
    uVar26 = func_0x0c48606c(*piVar8,piVar8[1]);
    uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar26,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c69f4cf);
    uVar26 = func_0x0c486028(piVar8[2]);
    uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar26,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar26 = func_0x0c486028(piVar8[3]);
    uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar26,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,piVar24);
    uVar26 = func_0x0c486028(piVar8[4]);
    uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar26,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar26 = func_0x0c486028(piVar8[5]);
    uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar26,uVar9);
    piVar8 = piVar8 + 6;
    piVar21 = (int *)((int)piVar21 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar17 = piVar21;
    func_0x0c107232(unaff_r4);
    func_0x0c1097be(unaff_r4,0xfffffffe,piVar24);
    uVar26 = func_0x0c486028(piVar8[-6]);
    uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar26,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x200d5a18);
    uVar26 = func_0x0c486028(piVar8[-5]);
    uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar26,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar26 = func_0x0c486028(piVar8[-4]);
    uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar26,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar26 = func_0x0c486028(piVar8[-3]);
    uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar26,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    uVar26 = func_0x0c486004(piVar8[-2]);
    uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
    func_0x0c107232(unaff_r4,uVar9,(int)uVar26,uVar9);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c79939c);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar17,iVar4);
    piVar21 = (int *)((int)piVar17 + 1);
    iVar4 = iVar4 + (uint)((int *)0xfffffffe < piVar17);
    iVar13 = *(int *)(unaff_r7 + 4);
    piVar19 = piVar8;
code_r0x0c3ea84c:
    piVar8 = piVar19 + 8;
    if (iVar13 <= (int)piVar17) break;
    func_0x0c109120(unaff_r4,0,6);
    iVar5 = *piVar19;
    iVar20 = piVar19[1];
code_r0x0c3ea864:
    func_0x0c48606c(iVar5,iVar20);
  }
code_r0x0c3ea690:
  func_0x0c0fa1a0(unaff_r4,*(int *)(unaff_r4 + 0xc) + -0x40,0);
  func_0x0c0ffd16(unaff_r4);
  return;
}


