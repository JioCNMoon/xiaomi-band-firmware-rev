//  @ 0xc3699c0  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3699c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char *pcVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_r1;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  char *pcVar16;
  int *piVar17;
  int unaff_r4;
  int *piVar18;
  uint uVar19;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar20;
  int *piVar21;
  char *pcVar22;
  int *piVar23;
  int *unaff_r11;
  bool bVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  
  piVar18 = (int *)(unaff_r4 - 0x90);
  iVar5 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c70db9e,param_3,param_4,param_1,param_2,param_4);
  if ((int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15) < 0) {
    func_0x0c34f7d8(unaff_r7 + 0x908,0x2c70db9e);
    func_0x0c34f43c();
  }
  func_0x0c068350();
  uVar4 = func_0x0c41e95c(unaff_r7 + 0x908,0x2c712759,1);
  *(undefined4 *)(unaff_r6 + 0x104) = uVar4;
  uVar4 = func_0x0c41e95c(unaff_r7 + 0x908,0x2c6aa8c2,0);
  *(undefined4 *)(unaff_r6 + 0x100) = uVar4;
  uVar4 = func_0x0c41e95c(unaff_r7 + 0x908,0x2c712765,0);
  *(undefined4 *)(unaff_r6 + 0x108) = uVar4;
  *(undefined1 *)(unaff_r6 + 0x10c) = 0;
  *(undefined4 *)(unaff_r6 + 0x120) = 0;
  bVar2 = func_0x0c41892c(unaff_r7 + 0x908,0x2c713cc6);
  *(byte *)(unaff_r6 + 0x124) = bVar2 ^ 1;
  iVar5 = func_0x0c41892c(unaff_r7 + 0x908,0x2c713cda);
  if (iVar5 == 0) {
    iVar5 = func_0x0c41892c(unaff_r7 + 0x908,0x2c713ce7);
  }
  *(char *)(unaff_r6 + 0x125) = (char)iVar5;
  iVar5 = func_0x0c34f874(unaff_r7 + 0x908,0x2c77af05);
  if ((iVar5 != 0) &&
     (iVar5 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c77af05), *(short *)(iVar5 + 0xe) == 3)) {
    uVar4 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c77af05);
    iVar20 = unaff_r7 + 0xe0;
    func_0x0c36573c(iVar20,uVar4);
    iVar5 = func_0x0c34f874(*(undefined4 *)(unaff_r7 + 0xe0),_FUN_0c3699c0);
    if (iVar5 == 0) goto LAB_0c369706;
    uVar4 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c77af05);
    func_0x0c36573c(iVar20,uVar4);
    iVar8 = func_0x0c34f7d8(*(undefined4 *)(unaff_r7 + 0xe0),0x2c6ab5bb);
    if (((*(short *)(iVar8 + 0xe) == 3) && (iVar5 = func_0x0c34f874(iVar8,0x2c713cf6), iVar5 != 0))
       && (iVar11 = func_0x0c34f7d8(iVar8,0x2c713cf6), *(short *)(iVar11 + 0xe) == 4)) {
      uVar4 = func_0x0c34f7d8(iVar8,0x2c713cf6);
      func_0x0c34f460(iVar20,uVar4);
      uVar4 = *(undefined4 *)(unaff_r7 + 0xe0);
      iVar20 = func_0x0c34f514(uVar4);
      uVar4 = func_0x0c34f534(uVar4);
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
      for (; iVar20 != *(int *)(unaff_r7 + 0x2c); iVar20 = iVar20 + 0x10) {
        if ((int)((uint)*(ushort *)(iVar20 + 0xe) << 0x15) < 0) {
          uVar4 = func_0x0c34f43c(iVar20);
          iVar8 = func_0x0c434c78(uVar4,0x2c713cff);
          if (iVar8 == 0) goto LAB_0c369706;
          if ((int)((uint)*(ushort *)(iVar20 + 0xe) << 0x15) < 0) {
            uVar4 = func_0x0c34f43c(iVar20);
            iVar8 = func_0x0c434c78(uVar4,0x2c713ce7);
            if (iVar8 == 0) goto LAB_0c369706;
          }
        }
      }
    }
  }
  iVar5 = 0;
LAB_0c369706:
  *(char *)(unaff_r6 + 0x126) = (char)iVar5;
  *(undefined4 *)(unaff_r6 + 300) = 0;
  func_0x0c469c70(unaff_r7 + 0x908);
  func_0x0c0761d8(unaff_r7 + 0x308);
  func_0x0c35d024(unaff_r7 + 0x508);
  *(int *)(unaff_r7 + 0x3c) = unaff_r6;
  puVar3 = (undefined4 *)func_0x0c4916d8(0x14);
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0x2c714b90;
  puVar3[3] = unaff_r6;
  puVar3[4] = &UNK_0c3e3361;
  uVar13 = *(uint *)(unaff_r6 + 0x104);
  *(undefined4 **)(unaff_r7 + 0x40) = puVar3;
  if (uVar13 < 3) {
    iVar5 = func_0x0c434888();
    if (iVar5 == 0) {
      func_0x0c35e5e0(3,0x2c713d56,0x2c713a4d,0x1a8,0x2c713a4d);
      *(int *)(unaff_r7 + 0xd08) = unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 **)(unaff_r7 + 0xd0c) = puVar3;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      func_0x0c46978e(unaff_r7 + 0xd08);
      *(undefined4 *)(unaff_r4 + -0x70) = 0xffffffff;
      func_0x0c434888();
      func_0x0c0781a8(unaff_r7 + 0xd08);
      uVar4 = *(undefined4 *)(unaff_r4 + -0x70);
      *(undefined4 *)(unaff_r7 + 0x908) = 0;
      *(undefined4 *)(unaff_r7 + 0x90c) = 0;
      FUN_0c3690e4(piVar18,unaff_r7 + 0xd08,unaff_r7 + 0x908,uVar4);
      func_0x0c46978e(unaff_r7 + 0x908);
      func_0x0c0761d8(unaff_r7 + 0xd08);
      if ((int)((uint)*(byte *)(unaff_r4 + -0x80) << 0x1f) < 0) {
        iVar5 = *(int *)(unaff_r4 + -0x78);
      }
      else {
        iVar5 = unaff_r4 + -0x7f;
      }
      iVar5 = func_0x0c36552c(piVar18,iVar5);
      if (iVar5 == 0) {
        if ((int)((uint)*(byte *)(unaff_r4 + -0x80) << 0x1f) < 0) {
          iVar5 = *(int *)(unaff_r4 + -0x78);
        }
        else {
          iVar5 = unaff_r4 + -0x7f;
        }
        uVar4 = func_0x0c090b8c(0);
        func_0x0c35e5e0(3,0x2c713bab,0x2c713a4d,0x1b0,0x2c713a4d,iVar5,0,uVar4);
      }
    }
    else {
      *(undefined4 **)(unaff_r7 + 0xd0c) = puVar3;
      *(int *)(unaff_r7 + 0xd08) = unaff_r6;
      piVar14 = puVar3 + 1;
      do {
        ExclusiveAccess(piVar14);
        bVar24 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar24);
      *piVar14 = *piVar14 + 1;
      uVar4 = *(undefined4 *)(unaff_r4 + -0x68);
      *(undefined4 *)(unaff_r4 + -0x68) = *(undefined4 *)(unaff_r7 + 0xd08);
      *(undefined4 *)(unaff_r7 + 0xd08) = uVar4;
      uVar4 = *(undefined4 *)(unaff_r4 + -100);
      *(undefined4 *)(unaff_r4 + -100) = *(undefined4 *)(unaff_r7 + 0xd0c);
      *(undefined4 *)(unaff_r7 + 0xd0c) = uVar4;
      func_0x0c46978e(unaff_r7 + 0xd08);
      iVar5 = func_0x0c0946ac();
      *(int *)(unaff_r4 + -0x70) = iVar5;
      if (iVar5 == 0) {
        iVar5 = unaff_r4 + -0x60;
        func_0x0c477d7a(iVar5);
        uVar4 = func_0x0c07833a(iVar5,0x2c65f041);
        func_0x0c07833a(uVar4,*(int *)(unaff_r4 + -0x68) + 0x80);
        if ((int)((uint)*(byte *)(unaff_r4 + -0x60) << 0x1f) < 0) {
          piVar14 = *(int **)(unaff_r4 + -0x58);
        }
        else {
          piVar14 = (int *)(unaff_r4 + -0x5f);
        }
        uVar4 = 0x2c713a4d;
        func_0x0c35e5e0(1,0x2c713dba,0x2c713a4d,0x1c3,0x2c713a4d,piVar14);
        func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0x508);
        if (*(int *)(unaff_r4 + -0x30) != 0) {
          iVar20 = unaff_r4 + 0x94;
          func_0x0c094f54(iVar20);
          func_0x0c07813e(unaff_r7 + 0xd08,unaff_r7 + 0x508);
          *(undefined4 *)(unaff_r7 + 0xd14) = *(undefined4 *)(unaff_r4 + -0x68);
          iVar8 = *(int *)(unaff_r4 + -100);
          *(int *)(unaff_r7 + 0xd18) = iVar8;
          if (iVar8 != 0) {
            piVar21 = (int *)(iVar8 + 4);
            do {
              ExclusiveAccess(piVar21);
              bVar24 = (bool)hasExclusiveAccess(piVar21);
            } while (!bVar24);
            *piVar21 = *piVar21 + 1;
          }
          func_0x0c07813e(unaff_r7 + 0xd1c,iVar5);
          uVar13 = *(uint *)(unaff_r4 + 0x8c);
          uVar25 = *(undefined8 *)(unaff_r4 + 0x8c);
          if (*(uint *)(unaff_r4 + 0x90) <= uVar13) goto LAB_0c369dca;
          if (uVar13 != 0) {
            func_0x0c469766(uVar13,unaff_r7 + 0xd08);
          }
          *(uint *)(unaff_r4 + 0x8c) = uVar13 + 0x20;
          goto LAB_0c369d86;
        }
        func_0x0c35e5e0(2,0x2c713df2,0x2c713de0,0x26b,uVar4,piVar14);
LAB_0c369ca2:
        func_0x0c0761d8(unaff_r7 + 0x508);
        iVar5 = func_0x0c0949f8(unaff_r5);
        if (iVar5 == 0) {
          iVar5 = func_0x0c0944ac(*(undefined4 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r5 + 4));
          *(int *)(unaff_r7 + 0x2c) = iVar5;
          if (iVar5 != 0) {
            puVar3 = (undefined4 *)func_0x0c064120();
            uVar4 = func_0x0c068494(*puVar3);
            func_0x0c06a09c(0x2c624736,uVar4,0x2c624655,0x1ca,0x2c713f0f);
            goto LAB_0c369cd8;
          }
          piVar18[8] = 0;
          func_0x0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
          *(int *)(unaff_r7 + 0x44) = piVar18[10];
          iVar5 = piVar18[0xb];
          *(int *)(unaff_r7 + 0x48) = iVar5;
          if (iVar5 != 0) {
            piVar21 = (int *)(iVar5 + 4);
            do {
              ExclusiveAccess(piVar21);
              bVar24 = (bool)hasExclusiveAccess(piVar21);
            } while (!bVar24);
            *piVar21 = *piVar21 + 1;
          }
          *(undefined4 *)(unaff_r7 + 0x508) = 0;
          *(undefined4 *)(unaff_r7 + 0x50c) = 0;
          *(undefined4 *)(unaff_r7 + 0x510) = 0;
          *(undefined4 *)(unaff_r7 + 0x514) = 0;
          *(undefined4 *)(unaff_r7 + 0x518) = 0;
          *(undefined4 *)(unaff_r7 + 0x51c) = 0;
          iVar5 = *piVar18;
          func_0x0c35d0f0(unaff_r7 + 0x508);
          if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
            uVar13 = piVar18[5];
            iVar20 = piVar18[6];
          }
          else {
            uVar13 = (uint)(*(byte *)(piVar18 + 4) >> 1);
            iVar20 = (int)piVar18 + 0x11;
          }
          *(undefined4 *)(unaff_r7 + 0x70) = 0;
          *(undefined4 *)(unaff_r7 + 0x74) = 0;
          *(undefined4 *)(unaff_r7 + 0x78) = 0;
          func_0x0c0780e8(unaff_r7 + 0x70,iVar20,uVar13,uVar13 + 0xe);
          func_0x0c0782c0(unaff_r7 + 0x70,0x2c70ae9f,0xe);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
            iVar20 = *(int *)(unaff_r7 + 0x78);
          }
          else {
            iVar20 = unaff_r7 + 0x71;
          }
          iVar20 = func_0x0c35d3d4(unaff_r7 + 0x508,iVar20);
          if (iVar20 == 0) {
            func_0x0c433618(unaff_r7 + 0x508);
            func_0x0c45d574(unaff_r7 + 0x908);
            iVar20 = func_0x0c34f61c(unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x508));
            if (*(char *)(iVar20 + 0x30) == '\0') {
              if (((*(short *)(unaff_r7 + 0x916) == 3) &&
                  (iVar20 = func_0x0c34f874(unaff_r7 + 0x908,0x2c64c854), iVar20 != 0)) &&
                 (iVar20 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854),
                 (int)((uint)*(ushort *)(iVar20 + 0xe) << 0x15) < 0)) {
                func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854);
                iVar20 = func_0x0c34f43c();
                if ((iVar20 == 0) || (iVar20 = func_0x0c434888(), iVar20 == 0)) {
                  iVar20 = piVar18[1] + iVar5 * 0xc;
                  if ((int)((uint)*(byte *)(piVar18[1] + iVar5 * 0xc) << 0x1f) < 0) {
                    iVar20 = *(int *)(iVar20 + 8);
                  }
                  else {
                    iVar20 = iVar20 + 1;
                  }
                  uVar4 = 0x2b4;
                  uVar15 = 0x2c713c90;
                  goto LAB_0c36a064;
                }
                iVar5 = func_0x0c34f874(unaff_r7 + 0x908,0x2c661ff0);
                if ((iVar5 == 0) ||
                   (iVar5 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0),
                   -1 < (int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15))) {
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
                  uVar13 = *(uint *)(unaff_r7 + 0x8c);
                  if (uVar13 == 0) goto LAB_0c36a0f8;
                  pcVar22 = *(char **)(unaff_r7 + 0x90);
LAB_0c36a18a:
                  pcVar10 = pcVar22 + uVar13;
                  pcVar1 = pcVar22;
                  do {
                    pcVar16 = pcVar1;
                    if (pcVar10 == pcVar16) goto LAB_0c36a0f8;
                  } while ((*pcVar16 != '$') && (pcVar1 = pcVar16 + 1, *pcVar16 != '{'));
                  if (pcVar22 != pcVar16) goto LAB_0c36a0f8;
                  do {
                    *(char **)(unaff_r7 + 0x28) = pcVar10 + -1;
                    iVar5 = func_0x0c076f62(0x2c663460,1);
                    pcVar10 = *(char **)(unaff_r7 + 0x28);
                    if (iVar5 != 0) {
                      iVar5 = (int)pcVar10 - (int)pcVar22;
                      goto LAB_0c36a1be;
                    }
                  } while (pcVar22 != pcVar10);
                  iVar5 = -1;
LAB_0c36a1be:
                  iVar20 = func_0x0c434888(0x2c663460);
                  if (uVar13 - iVar20 != iVar5) goto LAB_0c36a0f8;
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                    uVar13 = *(uint *)(unaff_r7 + 0x8c);
                  }
                  else {
                    uVar13 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                  }
                  func_0x0c45e832((undefined4 *)(unaff_r7 + 0xd08),(undefined4 *)(unaff_r7 + 0x88),2
                                  ,uVar13 - 3);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                    func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x90),
                                    *(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
                  }
                  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xd08);
                  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xd0c);
                  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0xd10);
                  iVar5 = *(int *)(unaff_r7 + 0x44);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                    uVar13 = *(uint *)(unaff_r7 + 0x8c);
                  }
                  else {
                    uVar13 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                  }
                  if (uVar13 == 0) goto LAB_0c36a0fa;
                  func_0x0c07813e(unaff_r7 + 0xe0,unaff_r11);
                  iVar20 = func_0x0c07833a(unaff_r7 + 0xe0,0x2c709c00);
                  *(undefined4 *)(unaff_r7 + 0x308) = 0;
                  *(undefined4 *)(unaff_r7 + 0x30c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x310) = 0;
                  puVar3 = (undefined4 *)(unaff_r7 + 0xd08);
                  bVar24 = (int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0;
                  if (bVar24) {
                    iVar20 = *(int *)(unaff_r7 + 0xe8);
                  }
                  *puVar3 = 0x2c714b6c;
                  if (!bVar24) {
                    iVar20 = unaff_r7 + 0xe1;
                  }
                  *(int *)(unaff_r7 + 0xd0c) = unaff_r7 + 0x88;
                  *(undefined4 **)(unaff_r7 + 0xd18) = puVar3;
                  func_0x0c471260(iVar20,puVar3,unaff_r7 + 0x308);
                  func_0x0c46995c(puVar3);
                  *(int *)(iVar5 + 0x128) =
                       (*(int *)(unaff_r7 + 0x30c) - *(int *)(unaff_r7 + 0x308) >> 4) * -0x33333333;
                  uVar4 = func_0x0c071170();
                  *(undefined4 *)(iVar5 + 300) = uVar4;
                  func_0x0c4349f0(uVar4,*(undefined4 *)(unaff_r7 + 0x308),
                                  *(int *)(iVar5 + 0x128) * 0x50);
                  piVar23 = (int *)0xffffffff;
                  unaff_r11 = (int *)0xffffffff;
                  for (piVar21 = (int *)0x0; (int)piVar21 < *(int *)(iVar5 + 0x128);
                      piVar21 = (int *)((int)piVar21 + 1)) {
                    iVar20 = *(int *)(iVar5 + 300);
                    *(int *)(unaff_r7 + 0x28) = (int)piVar21 * 0x50;
                    iVar20 = func_0x0c434c78(iVar20 + (int)piVar21 * 0x50,0x2c68fa91);
                    piVar17 = piVar21;
                    if ((iVar20 != 0) &&
                       (iVar20 = func_0x0c434c78(*(int *)(iVar5 + 300) + *(int *)(unaff_r7 + 0x28),
                                                 0x2c654f15), piVar17 = unaff_r11, iVar20 == 0)) {
                      piVar23 = piVar21;
                    }
                    unaff_r11 = piVar17;
                  }
                  if ((1 < (int)piVar23 + 1U) || (piVar23 = unaff_r11, 1 < (int)unaff_r11 + 1U)) {
                    func_0x0c0669b4(puVar3,*(undefined4 *)(iVar5 + 300));
                    iVar20 = (int)piVar23 * 0x50;
                    func_0x0c0669b4(unaff_r7 + 0xd18,*(int *)(iVar5 + 300) + 0x10);
                    func_0x0c0669b4(*(int *)(iVar5 + 300),*(int *)(iVar5 + 300) + iVar20);
                    func_0x0c0669b4(*(int *)(iVar5 + 300) + 0x10,
                                    *(int *)(iVar5 + 300) + iVar20 + 0x10);
                    func_0x0c0669b4(*(int *)(iVar5 + 300) + iVar20,puVar3);
                    func_0x0c0669b4(*(int *)(iVar5 + 300) + iVar20 + 0x10,unaff_r7 + 0xd18);
                  }
                  func_0x0c187518(unaff_r7 + 0x308);
                  func_0x0c0761d8(unaff_r7 + 0xe0);
                }
                else {
                  uVar13 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                  if (uVar13 != 0) {
                    pcVar22 = (char *)(unaff_r7 + 0x89);
                    goto LAB_0c36a18a;
                  }
LAB_0c36a0f8:
                  iVar5 = *(int *)(unaff_r7 + 0x44);
LAB_0c36a0fa:
                  *(undefined4 *)(iVar5 + 0x128) = 1;
                  uVar4 = func_0x0c071170(0x50);
                  *(undefined4 *)(iVar5 + 300) = uVar4;
                  func_0x0c068350(uVar4,0xf,0x2c64bb12,0x2c654f15);
                  uVar13 = (uint)*(byte *)(unaff_r7 + 0x88);
                  bVar24 = (int)(uVar13 << 0x1f) < 0;
                  if (bVar24) {
                    uVar13 = *(uint *)(unaff_r7 + 0x90);
                  }
                  if (!bVar24) {
                    uVar13 = unaff_r7 + 0x89;
                  }
                  func_0x0c068350(*(int *)(iVar5 + 300) + 0x10,0x3f,0x2c64bb12,uVar13);
                }
                func_0x0c0761d8(unaff_r7 + 0x88);
              }
              else {
                func_0x0c35e5e0(3,0x2c713c49,0x2c713f87,0x2ae);
              }
            }
            else {
              if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
                iVar20 = *(int *)(unaff_r7 + 0x78);
              }
              else {
                iVar20 = unaff_r7 + 0x71;
              }
              uVar4 = 0x2aa;
              uVar15 = 0x2c713c1d;
LAB_0c36a064:
              func_0x0c35e5e0(3,uVar15,0x2c713f87,uVar4,iVar20);
            }
            func_0x0c469c70(unaff_r7 + 0x908);
          }
          else {
            piVar14 = (int *)piVar18[8];
            func_0x0c35e5e0(3,0x2c713bf2,0x2c713f87,0x2a2,*(undefined4 *)(unaff_r7 + 0x508),piVar14)
            ;
          }
          func_0x0c0761d8(unaff_r7 + 0x70);
          func_0x0c35d024(unaff_r7 + 0x508);
          func_0x0c46978e(unaff_r7 + 0x44);
          iVar5 = func_0x0c071170(0x14);
          *(int *)(unaff_r5 + 0x20) = iVar5;
          if (iVar5 == 0) {
            puVar3 = (undefined4 *)func_0x0c064120();
            uVar4 = func_0x0c068494(*puVar3);
            uVar26 = 0x2c713f93;
            uVar15 = 0x1d5;
LAB_0c369fcc:
            func_0x0c06a09c(0x2c624736,uVar4,0x2c624655,uVar15,uVar26);
            *(undefined4 *)(unaff_r5 + 0x20) = 0;
            func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x24));
            func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x20));
LAB_0c369fe4:
            uVar4 = 3;
            *(undefined4 *)(piVar18[10] + 0x120) = 0;
            uVar15 = 0x2c714013;
            uVar26 = 0x1de;
          }
          else {
            iVar5 = func_0x0c0ab878(0x2c626178,*(undefined4 *)(unaff_r5 + 0x24),
                                    *(undefined4 *)(unaff_r5 + 0x28),iVar5);
            if (iVar5 != 0) {
              puVar3 = (undefined4 *)func_0x0c064120();
              uVar4 = func_0x0c068494(*puVar3);
              uVar26 = 0x2c713fe0;
              uVar15 = 0x1d9;
              goto LAB_0c369fcc;
            }
            func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x24));
            if (*(int *)(unaff_r5 + 0x20) == 0) goto LAB_0c369fe4;
            func_0x0c4349f0(piVar18[10] + 0x10c,*(int *)(unaff_r5 + 0x20),0x14);
            uVar4 = 1;
            *(undefined4 *)(piVar18[10] + 0x120) = 0x14;
            uVar26 = 0x1db;
            uVar15 = 0x2c713fe9;
          }
          func_0x0c35e5e0(uVar4,uVar15,0x2c713a4d,uVar26);
          func_0x0c090914(unaff_r5);
          *(undefined4 *)(unaff_r7 + 0x908) = 0;
          *(undefined4 *)(unaff_r7 + 0x90c) = 0;
          *(undefined4 *)(unaff_r7 + 0x910) = 0;
          *(undefined4 *)(unaff_r7 + 0x914) = 0;
          *(undefined4 *)(unaff_r7 + 0x918) = 0;
          *(undefined4 *)(unaff_r7 + 0x91c) = 0;
          piVar23 = *(int **)(unaff_r7 + 0x3c);
          func_0x0c35d0f0(unaff_r7 + 0x908);
          func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aad0e);
          func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aaf2d);
          func_0x0c35d0ce(unaff_r7 + 0x908,piVar23);
          func_0x0c433618(unaff_r7 + 0x908);
          piVar21 = *(int **)(unaff_r7 + 0x908);
          iVar5 = func_0x0c35d3ac(piVar21);
          if (iVar5 == 0) {
            if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
              iVar5 = piVar18[6];
            }
            else {
              iVar5 = (int)piVar18 + 0x11;
            }
            piVar7 = (int *)func_0x0c3658fc(piVar18,iVar5,piVar21);
            if (piVar7 == (int *)0x0) {
              if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
                piVar14 = (int *)piVar18[6];
              }
              else {
                piVar14 = (int *)((int)piVar18 + 0x11);
              }
              func_0x0c35e5e0(3,0x2c714053,0x2c714042,0x391,0x2c714042,piVar14,piVar21,0);
              piVar18[8] = 0;
              param_4 = piVar21;
            }
          }
          else {
            unaff_r5 = func_0x0c434888(piVar21);
            iVar5 = func_0x0c434888(0x2c714104);
            piVar17 = (int *)func_0x0c071170(iVar5 + unaff_r5 + 1);
            if (piVar17 == (int *)0x0) {
              param_4 = (int *)0x2c5e8ede;
              piVar14 = (int *)0x2c7140aa;
              func_0x0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b,0x2c7140e4,0x2c7140aa,0x2c5e8ede,
                              0x2c71408a);
              uVar4 = 0x39b;
              iVar20 = 0;
              goto LAB_0c369dc4;
            }
            func_0x0c068300(piVar17,0x2c714102,piVar21);
            iVar5 = func_0x0c35d3ac(piVar17);
            if ((iVar5 != 0) &&
               (piVar7 = (int *)func_0x0c36552c(piVar18,piVar17), piVar7 == (int *)0x0)) {
              piVar14 = piVar17;
              func_0x0c35e5e0(2,0x2c714109,0x2c714042,0x3a5,0x2c714042,piVar17,0);
              param_4 = piVar7;
            }
            piVar7 = (int *)0x0;
            *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
            *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
            *(undefined4 *)(unaff_r7 + 0xd34) = 0;
            *(undefined4 *)(unaff_r7 + 0xd38) = 0;
            *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
            *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
            *(undefined4 *)(unaff_r7 + 0xd30) = 0;
            *(int **)(unaff_r7 + 0xd3c) = piVar21;
            *(int **)(unaff_r7 + 0xdc0) = piVar17;
            func_0x0c09cea0(unaff_r7 + 0xdf8);
            unaff_r11 = *(int **)(unaff_r7 + 0xd34);
            func_0x0c09986c(unaff_r7 + 0xd08);
            if (unaff_r11 == (int *)0x0) {
              func_0x0c35e5e0(3,0x2c714176,0x2c714042,0x3b5,0x2c714042,piVar14,param_4);
              if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
                iVar5 = piVar18[6];
              }
              else {
                iVar5 = (int)piVar18 + 0x11;
              }
              piVar7 = (int *)func_0x0c3658fc(piVar18,iVar5,piVar21);
              if (piVar7 == (int *)0x0) {
                unaff_r11 = (int *)0x0;
                if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
                  iVar5 = piVar18[6];
                }
                else {
                  iVar5 = (int)piVar18 + 0x11;
                }
                uVar4 = 0;
                param_4 = piVar21;
                func_0x0c35e5e0(3,0x2c714199,0x2c714042,0x3b8,0x2c714042,iVar5,piVar21,0);
                *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
                *(int **)(unaff_r7 + 0xdc0) = piVar21;
                *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
                *(undefined4 *)(unaff_r7 + 0xd34) = 0;
                *(undefined4 *)(unaff_r7 + 0xd38) = 0;
                *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
                *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
                *(undefined4 *)(unaff_r7 + 0xd30) = 0;
                *(int **)(unaff_r7 + 0xd3c) = piVar17;
                func_0x0c09cea0(unaff_r7 + 0xdf8);
                piVar14 = *(int **)(unaff_r7 + 0xd34);
                func_0x0c09986c(unaff_r7 + 0xd08);
                if (piVar14 == (int *)0x0) {
                  piVar21 = piVar23;
                  func_0x0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2,0x2c714042,piVar23,param_4,uVar4);
                }
                else {
                  piVar21 = piVar14;
                  func_0x0c35e5e0(3,0x2c7141ec,0x2c714042,0x3bd,0x2c714042,piVar14,param_4,uVar4);
                  piVar18[8] = (int)piVar14;
                  unaff_r11 = (int *)0x0;
                }
              }
              else {
                piVar21 = piVar17;
                func_0x0c35e5e0(3,0x2c714247,0x2c714042,0x3c7,0x2c714042,piVar17);
                piVar14 = (int *)func_0x0c36552c(piVar18,piVar17);
                if (piVar14 == (int *)0x0) {
                  uVar4 = func_0x0c090b8c();
                  piVar21 = piVar17;
                  func_0x0c35e5e0(2,0x2c714270,0x2c714042,0x3cb,0x2c714042,piVar17,0,uVar4);
                  param_4 = piVar14;
                }
              }
            }
            else {
              uVar4 = func_0x0c068494(unaff_r11);
              param_4 = unaff_r11;
              func_0x0c35e5e0(3,0x2c714144,0x2c714042,0x3af,0x2c714042,piVar21,unaff_r11,uVar4);
              piVar18[8] = (int)unaff_r11;
            }
            func_0x0c070790(piVar17);
            piVar14 = piVar21;
          }
          func_0x0c35d024(unaff_r7 + 0x908);
          if (piVar7 != (int *)0x0) {
            func_0x0c068350(unaff_r7 + 0xe0,0x100,0x2c714335,0x2c6aad0e,piVar23);
            func_0x0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7,unaff_r7 + 0xe0,piVar14,param_4);
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            cRam200d5a18 = '\0';
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
            *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0xe0;
            iVar5 = 0;
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
            *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
            piVar21 = (int *)(unaff_r7 + 0x34);
            while( true ) {
              iVar11 = 0x2c71433f;
              uVar25 = func_0x0c06e7d6(2,piVar21);
              iVar8 = (int)((ulonglong)uVar25 >> 0x20);
              iVar20 = (int)uVar25;
              if (iVar20 == -1) break;
              if (iVar20 < 0x70) {
                if (0x61 < iVar20) {
                  piVar17 = (int *)&UNK_0c36a814;
                  piVar23 = piVar7;
                  switch(iVar20) {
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
                    iVar20 = iVar8 << 4;
                    goto code_r0x0c3ea864;
                  }
                }
              }
              else if (iVar20 == 0x78) {
                cRam200d5a18 = '\x01';
              }
            }
            iVar20 = func_0x0c06f508();
            uVar13 = *(uint *)(iVar20 + 8);
            if ((int)uVar13 < 2) {
              iVar20 = func_0x0c06f508();
              piVar7 = *(int **)(iVar20 + 8);
              if (piVar7 != (int *)0x1) goto LAB_0c36aa68;
              iVar20 = func_0x0c06f508();
              iVar20 = func_0x0c2ffc38(*(undefined4 *)(unaff_r7 + *(int *)(iVar20 + 8) * 4 + 0x34),
                                       unaff_r7 + 0xd08);
              if (iVar20 == 0) goto LAB_0c36a928;
              puVar3 = (undefined4 *)func_0x0c064120();
              *(undefined4 *)(unaff_r7 + 0x2c) = *puVar3;
              puVar3 = (undefined4 *)func_0x0c064120();
              uVar13 = func_0x0c068494(*puVar3);
              func_0x0c06a09c(0x2c71448e,0x2c714481,*(undefined4 *)(unaff_r7 + 0x2c));
              goto LAB_0c36a8d6;
            }
            uVar4 = 0x2c714348;
            do {
              func_0x0c06a09c(uVar4);
LAB_0c36a8d6:
              uVar25 = func_0x0c06a344(1);
              uVar9 = (uint)((ulonglong)uVar25 >> 0x20);
              uVar19 = (int)piVar18 + (uint)((int *)0x70 < piVar18) + (int)uVar25;
              piVar21 = (int *)((int)piVar21 * 2 + (uint)(0x70 < uVar19));
              piVar18 = (int *)(uVar19 >> ((uint)piVar7 & 0x1f) |
                               uVar19 << 0x20 - ((uint)piVar7 & 0x1f));
              unaff_r7 = -(int)uVar25;
              piVar7 = (int *)((uint)&stack0x0000001c | (uint)piVar21);
              *piVar21 = -(int)piVar21;
              piVar21[1] = (((int)uVar9 >> (uVar9 & 0xff)) - uVar13) - (uint)(uVar19 < 0x71);
              piVar21[2] = (int)piVar18;
              piVar21[3] = (int)piVar7;
              piVar21[4] = (int)piVar21;
              piVar21[5] = unaff_r7;
              iVar20 = 0xd;
LAB_0c36a928:
              uVar13 = *(uint *)(unaff_r7 + 0xd10) & 0xf000;
              if (uVar13 == 0x4000) {
                *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r7 + 0x20);
                *(undefined4 *)(unaff_r7 + 0xd0c) = *(undefined4 *)(unaff_r7 + 0x1c);
                iVar5 = func_0x0c06f508(iVar20);
                func_0x0c41ea74(*(undefined4 *)(unaff_r7 + *(int *)(iVar5 + 8) * 4 + 0x34),
                                unaff_r7 + 0xd08);
                goto LAB_0c36a964;
              }
LAB_0c36aa68:
              iVar20 = 0x2c713a47;
              if (iVar5 != 0) {
                iVar20 = iVar5;
              }
              func_0x0c0669b4(unaff_r7 + 0x508,iVar20);
              iVar20 = func_0x0c064ea8(unaff_r7 + 0x508,0x2c65c350);
              if (iVar20 == 0) goto code_r0x0c36aa88;
              func_0x0c35c498(unaff_r7 + 0x44);
              iVar8 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar8 + 0xa8) = 0;
              *(undefined **)(iVar8 + 0xac) = &UNK_0c436785;
              *(undefined4 *)(iVar8 + 0xb0) = 0;
              func_0x0c06a0ec(iVar20,0x2c7144a6);
              if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c36afb2;
              piVar7 = *(int **)(unaff_r7 + 0x48);
              iVar11 = func_0x0c06f508();
              uVar4 = func_0x0c14da68(piVar7,0x10 - *(int *)(iVar11 + 8));
              *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
              iVar11 = func_0x0c06f508();
              *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar11 + 8);
              *(int *)(unaff_r7 + 4) = unaff_r7 + 0x34;
LAB_0c36aadc:
              if (*(int *)(unaff_r7 + 0x24) < 2) {
                iVar5 = *(int *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x24) * 4);
                uVar13 = 0;
                *(undefined4 *)(unaff_r7 + 0x30) = 0;
                piVar21 = (int *)func_0x0c41eb6c(piVar7,unaff_r7 + 0x30,iVar5);
                if (piVar21 == (int *)0x0) {
                  iVar20 = func_0x0c06f4ac();
                  func_0x0c06a0ec(iVar20 + 0x1ac,0x2c7144da,iVar5);
                }
                else {
                  if (*(int *)(unaff_r7 + 0x20) == -1) {
                    uVar13 = func_0x0c469aaa();
                  }
                  else {
                    uVar13 = *(uint *)(unaff_r7 + 0x28);
                  }
                  iVar11 = unaff_r7 + 0xd08;
                  *(uint *)(unaff_r7 + 0x10) = uVar13 | 0x20;
                  func_0x0c3b4214(iVar11,0x400,iVar5,1);
                  func_0x0c41e44a(unaff_r7 + 0x308,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
                  uVar4 = func_0x0c434888(unaff_r7 + 0x308);
                  *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
                  func_0x0c0669b4(unaff_r7 + 0x908,0x2c714ba4);
                  func_0x0c3b4214(unaff_r7 + 0x90e,0x3f8,iVar5,0);
                  if (*(int *)(unaff_r7 + 0x14) != 0) {
                    func_0x0c0669b4(iVar11,unaff_r7 + 0x308);
                    iVar12 = *(int *)(unaff_r7 + 0x14);
                    iVar6 = *(int *)(unaff_r7 + 0x14);
                    *(undefined1 *)(iVar11 + iVar12) = 0x5f;
                    func_0x0c3b4214(iVar12 + 1 + iVar11,0x401 - iVar6,iVar5,0);
                  }
                  uVar13 = unaff_r7 + 0x908;
                  uVar25 = func_0x0c16f950(piVar7,piVar21,*(undefined4 *)(unaff_r7 + 0x30),uVar13,
                                           *(undefined4 *)(unaff_r7 + 0x10));
                  iVar11 = (int)((ulonglong)uVar25 >> 0x20);
                  *(int *)(unaff_r7 + 8) = (int)uVar25;
                  *(int *)(unaff_r7 + 0x14) = iVar11;
                  if (iVar11 != 6) {
                    func_0x0c14ad84(piVar7,piVar21);
                    if (cRam200d5a18 == '\0') {
                      uVar13 = 0;
                    }
                    else {
                      uVar13 = 3;
                    }
                    func_0x0c4349c0(unaff_r7 + 0x88,0,0x58);
                    *(uint *)(unaff_r7 + 0xa4) = uVar13 >> 1 | 0x100;
                    piVar21 = (int *)(unaff_r7 + 0x8c);
                    *(undefined4 *)(unaff_r7 + 0xa8) = 0xd4;
                    *(int **)(unaff_r7 + 0x88) = piVar7;
                    func_0x0c14adb0(piVar7,piVar21);
                    func_0x0c4349c0(unaff_r7 + 0xcc,0,0x14);
                    uVar13 = *(uint *)(unaff_r7 + 0x14);
                    iVar11 = func_0x0c17eb40(unaff_r7 + 0x88,extraout_r1,
                                             *(undefined4 *)(unaff_r7 + 8));
                    if (iVar11 == 0) {
                      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x8c);
                      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x90);
                      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x94);
                      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x98);
                      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x9c);
                      *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0xa0);
                      func_0x0c14adb0(*(undefined4 *)(unaff_r7 + 0x88),piVar21);
                      if (*(char *)(unaff_r7 + 0xa4) == '\0') {
                        uVar4 = 1;
                      }
                      else {
                        uVar4 = 0x41;
                      }
                      func_0x0c180da0(piVar21,uVar4);
                      iVar5 = *(int *)(unaff_r7 + 0x90);
                      uVar13 = unaff_r7 + 0x70;
                      *(uint *)(unaff_r7 + 0xc) = uVar13;
                      iVar11 = func_0x0c180d28(uVar13,*(int *)(unaff_r7 + 0x74) + iVar5);
                      *(int *)(unaff_r7 + 0x10) = iVar11;
                      if (iVar11 != 0) {
                        func_0x0c180db6(*(undefined4 *)(unaff_r7 + 0xc));
                        goto LAB_0c36acce;
                      }
                      func_0x0c434b28(*(int *)(unaff_r7 + 0x70) + iVar5,*(int *)(unaff_r7 + 0x70),
                                      *(undefined4 *)(unaff_r7 + 0x74));
                      func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x70),
                                      *(undefined4 *)(unaff_r7 + 0x8c),iVar5);
                      *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + iVar5;
                      func_0x0c180db6(piVar21);
                      uVar13 = *(uint *)(unaff_r7 + 0x7c);
                      *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x70);
                      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
                      *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x78);
                      *(uint *)(unaff_r7 + 0x98) = uVar13;
                      *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x80);
                      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x84);
                      func_0x0c16a51e(piVar7,unaff_r7 + 0xcc);
                      func_0x0c14ad84(piVar7,*(undefined4 *)(unaff_r7 + 0xac));
                      func_0x0c14ad84(piVar7,*(undefined4 *)(unaff_r7 + 0xb4));
                      piVar21 = *(int **)(unaff_r7 + 0x8c);
                      iVar5 = *(int *)(unaff_r7 + 0x90);
                      if (piVar21 != (int *)0x0) goto code_r0x0c36ad5a;
                    }
                    else {
LAB_0c36acce:
                      func_0x0c16a51e(piVar7,unaff_r7 + 0xcc);
                      func_0x0c14ad84(piVar7,*(undefined4 *)(unaff_r7 + 0xac));
                      func_0x0c14ad84(piVar7,*(undefined4 *)(unaff_r7 + 0xb4));
                      func_0x0c180db6(unaff_r7 + 0x8c);
                    }
                  }
                  func_0x0c3b6668(piVar7);
                }
                goto LAB_0c36a8d6;
              }
              iVar6 = (*(int *)(iVar8 + 0x24) + *(int *)(iVar8 + 0x2c)) * 4 + 0x18;
              for (iVar11 = 0; uVar13 = *(uint *)(iVar8 + 0x2c), iVar11 < (int)uVar13;
                  iVar11 = iVar11 + 1) {
                iVar12 = *(int *)(*(int *)(iVar8 + 0x38) + iVar11 * 4);
                if (-1 < iVar12 << 0x1f) {
                  uVar13 = (uint)(*(byte *)(iVar12 + 7) >> 7);
                  uVar25 = func_0x0c486004(((*(uint *)(iVar12 + 4) & 0x7fffffff) << uVar13) +
                                           (0x11 - uVar13));
                  uVar4 = func_0x0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x3fd00000)
                  ;
                  uVar25 = func_0x0c48cbb8(uVar4);
                  iVar12 = func_0x0c486638((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                  iVar6 = iVar6 + 4 + iVar12 * 4;
                }
              }
              puVar3 = (undefined4 *)func_0x0c14ad62(iVar8,iVar6 + 1);
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = *(undefined4 *)(iVar8 + 0x24);
                puVar3[1] = *(undefined4 *)(iVar8 + 0x2c);
                puVar3[2] = *(undefined4 *)(iVar8 + 0x28);
                puVar3[3] = *(undefined4 *)(iVar8 + 0x30);
                puVar3[4] = *(undefined4 *)(iVar8 + 0x3c);
                func_0x0c4349f0(puVar3 + 5,*(undefined4 *)(iVar8 + 0x34),*(int *)(iVar8 + 0x24) << 2
                               );
                iVar5 = *(int *)(iVar8 + 0x24);
                func_0x0c4349f0(puVar3 + iVar5 + 5,*(undefined4 *)(iVar8 + 0x38),
                                *(int *)(iVar8 + 0x2c) << 2);
                iVar11 = iVar5 * 4 + 0x14 + *(int *)(iVar8 + 0x2c) * 4;
                puVar3[*(int *)(iVar8 + 0x2c) + iVar5 + 5] = (iVar6 - iVar11) + -4;
                *(int *)(unaff_r7 + 0x28) = iVar11 + 4;
                *(undefined4 *)(unaff_r7 + 0xd08) = 0;
                while (*(int *)(unaff_r7 + 0x2c) < *(int *)(iVar8 + 0x2c)) {
                  iVar5 = *(int *)(*(int *)(iVar8 + 0x38) + *(int *)(unaff_r7 + 0x2c) * 4);
                  *(int *)(unaff_r7 + 0x24) = iVar5;
                  if (-1 < iVar5 << 0x1f) {
                    uVar13 = (uint)(*(byte *)(iVar5 + 7) >> 7);
                    uVar9 = ((*(uint *)(*(int *)(unaff_r7 + 0x24) + 4) & 0x7fffffff) << uVar13) +
                            (0x11 - uVar13);
                    uVar25 = func_0x0c486004(uVar9);
                    uVar4 = func_0x0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,
                                            0x3fd00000);
                    uVar25 = func_0x0c48cbb8(uVar4);
                    uVar25 = func_0x0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,
                                             0x40100000);
                    func_0x0c485d6c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x40100000);
                    uVar4 = func_0x0c486638();
                    iVar5 = *(int *)(unaff_r7 + 0x28);
                    *(undefined4 *)((int)puVar3 + iVar5) = uVar4;
                    iVar5 = iVar5 + 4;
                    *(int *)(unaff_r7 + 0x28) = iVar5;
                    func_0x0c4349f0((int)puVar3 + iVar5,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
                    iVar5 = *(int *)(unaff_r7 + 0x28);
                    *(undefined4 *)((int)puVar3 + iVar5) = 1;
                    iVar5 = iVar5 + uVar9;
                    uVar13 = uVar9 & 3;
                    *(int *)(unaff_r7 + 0x28) = iVar5;
                    if (uVar13 != 0) {
                      if ((int)uVar9 < 1) {
                        uVar13 = -(-uVar9 & 3);
                      }
                      func_0x0c4349f0((int)puVar3 + iVar5,unaff_r7 + 0xd08,4 - uVar13);
                      *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + (4 - uVar13);
                    }
                  }
                  *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
                }
                func_0x0c06a0ec(iVar20,0x2c7144ef,0x2c714553,iVar6);
                func_0x0c06a0ec(iVar20,0x2c714513,0x2c714553,iVar6);
                func_0x0c3b4284(iVar20,puVar3,iVar6);
                func_0x0c06a0ec(iVar20,0x2c714532);
                func_0x0c14ad54(iVar8,puVar3);
                iVar5 = func_0x0c06f508();
                for (iVar5 = *(int *)(iVar5 + 8); iVar5 < 2; iVar5 = iVar5 + 1) {
                  uVar25 = func_0x0c06f508();
                  puVar3 = (undefined4 *)
                           (*(int *)(unaff_r7 + 0x18) + (iVar5 - *(int *)((int)uVar25 + 8)) * 8);
                  func_0x0c35baf8(piVar7,(int)((ulonglong)uVar25 >> 0x20),*puVar3,puVar3[1]);
                }
                func_0x0c14ad84(piVar7,*(undefined4 *)(unaff_r7 + 0x18));
                goto LAB_0c36aec4;
              }
              uVar4 = 0x2c714537;
              piVar21 = (int *)0x0;
            } while( true );
          }
          func_0x0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7,0x2c713a4d,piVar23,param_4);
          if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
            iVar5 = piVar18[6];
          }
          else {
            iVar5 = (int)piVar18 + 0x11;
          }
          iVar5 = func_0x0c35d3ac(iVar5);
          if (iVar5 != 0) {
            if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
              iVar5 = piVar18[6];
            }
            else {
              iVar5 = (int)piVar18 + 0x11;
            }
            iVar5 = func_0x0c36552c(piVar18,iVar5);
            if (iVar5 == 0) {
              if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
                iVar5 = piVar18[6];
              }
              else {
                iVar5 = (int)piVar18 + 0x11;
              }
              uVar4 = func_0x0c090b8c(0);
              func_0x0c35e5e0(3,0x2c7142fe,0x2c713a4d,0x1eb,iVar5,0,uVar4);
            }
          }
          func_0x0c434888();
          func_0x0c0781a8(unaff_r7 + 0xd08);
          FUN_0c3690e4(piVar18,unaff_r7 + 0xd08);
          func_0x0c0761d8(unaff_r7 + 0xd08);
LAB_0c36a54a:
          if (piVar18[10] != 0) {
            *(int *)(unaff_r7 + 0xd08) = piVar18[10];
            iVar5 = piVar18[0xb];
            piVar18[10] = 0;
            piVar18[0xb] = 0;
            *(int *)(unaff_r7 + 0xd0c) = iVar5;
            func_0x0c46978e(unaff_r7 + 0xd08);
          }
          goto LAB_0c369336;
        }
        puVar3 = (undefined4 *)func_0x0c064120();
        uVar4 = func_0x0c068494(*puVar3);
        func_0x0c06a09c(0x2c624736,uVar4,0x2c624655,0x1c7,0x2c713ebc);
        *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
LAB_0c369cd8:
        iVar5 = *(int *)(unaff_r7 + 0x2c);
        piVar18[8] = iVar5;
        func_0x0c35e5e0(3,0x2c713f59,0x2c713a4d,0x1cb,iVar5);
        func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0xd08);
        FUN_0c3690e4(piVar18,unaff_r7 + 0xd08);
        func_0x0c0761d8(unaff_r7 + 0xd08);
        iVar5 = piVar18[0xb];
        *(int *)(unaff_r7 + 0xd08) = piVar18[10];
        *(int *)(unaff_r7 + 0xd0c) = iVar5;
        piVar18[10] = 0;
        piVar18[0xb] = 0;
      }
      else {
        func_0x0c35e5e0(3,0x2c713d81,0x2c713a4d,0x1ba,*(int *)(unaff_r4 + -0x68) + 0x80,iVar5);
        func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0xd08);
        FUN_0c3690e4(piVar18,unaff_r7 + 0xd08);
        func_0x0c0761d8(unaff_r7 + 0xd08);
        uVar4 = *(undefined4 *)(unaff_r4 + -0x68);
        *(undefined4 *)(unaff_r4 + -0x68) = 0;
        *(undefined4 *)(unaff_r7 + 0xd08) = uVar4;
        uVar4 = *(undefined4 *)(unaff_r4 + -100);
        *(undefined4 *)(unaff_r4 + -100) = 0;
        *(undefined4 *)(unaff_r7 + 0xd0c) = uVar4;
      }
      func_0x0c46978e(unaff_r7 + 0xd08);
    }
    func_0x0c090914(unaff_r5);
  }
  else {
    func_0x0c35e5e0(3,0x2c713d0c,0x2c713a4d,0x1a1,uVar13,2);
    *(undefined4 *)(unaff_r4 + -0x70) = 0xfffffffe;
    func_0x0c090914();
    func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0xd08);
    uVar4 = *(undefined4 *)(unaff_r4 + -0x70);
    *(undefined4 *)(unaff_r7 + 0x908) = 0;
    *(undefined4 *)(unaff_r7 + 0x90c) = 0;
    FUN_0c3690e4(piVar18,unaff_r7 + 0xd08,unaff_r7 + 0x908,uVar4);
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
  iVar5 = func_0x0c06f508();
  piVar23 = *(int **)(unaff_r7 + 0x28);
  for (iVar5 = *(int *)(iVar5 + 8); iVar5 < 2; iVar5 = iVar5 + 1) {
    piVar14 = piVar23;
    func_0x0c3b6ae0(*(undefined4 *)(unaff_r7 + 0x48),iVar20,piVar21[iVar5],
                    *(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x20));
  }
LAB_0c36aec4:
  func_0x0c14c22c(*(undefined4 *)(unaff_r7 + 0x48));
  func_0x0c14cb08(iVar8);
  func_0x0c06a1e0(iVar20);
LAB_0c36a964:
  func_0x0c3b41e2(0x200d59f0);
  iVar20 = 0x2c713a4d;
  func_0x0c3b41e2(0x200d59fc);
  func_0x0c3b41e2(0x200d5a08);
  func_0x0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb,0x2c713a4d);
  func_0x0c078bfa(piVar18 + 0xf);
  unaff_r11 = (int *)piVar18[0x16];
  iVar5 = piVar18[10];
  piVar21 = (int *)piVar18[0x15];
  do {
    piVar23 = piVar21;
    if (unaff_r11 == piVar23) break;
    iVar8 = func_0x0c434c78(*piVar23,iVar5);
    piVar21 = piVar23 + 1;
  } while (iVar8 != 0);
  if (piVar23 == (int *)piVar18[0x16]) {
    unaff_r5 = func_0x0c071170(0x130);
    func_0x0c4349f0(unaff_r5,iVar5,0x130);
    if ((*(int *)(iVar5 + 300) != 0) && (*(int *)(iVar5 + 0x128) != 0)) {
      uVar4 = func_0x0c071170(*(int *)(iVar5 + 0x128) * 0x50);
      *(undefined4 *)(unaff_r5 + 300) = uVar4;
      func_0x0c4349f0(uVar4,*(undefined4 *)(iVar5 + 300),*(int *)(iVar5 + 0x128) * 0x50);
    }
    piVar21 = (int *)piVar18[0x16];
    if (piVar21 < (int *)piVar18[0x17]) {
      if (piVar21 != (int *)0x0) {
        *piVar21 = unaff_r5;
      }
      piVar18[0x16] = (int)(piVar21 + 1);
    }
    else {
      iVar5 = piVar18[0x15];
      uVar13 = ((int)piVar21 - iVar5 >> 2) + 1;
      if (0x3fffffff < uVar13) {
        do {
          uVar25 = func_0x0c064b80();
          do {
            uVar13 = (int)((ulonglong)uVar25 >> 0x20) - iVar5;
            if (uVar13 < 0x7fffffc1) {
              uVar13 = ((int)uVar13 >> 5) << 1;
              if (uVar13 < (uint)uVar25) {
                uVar13 = (uint)uVar25;
              }
            }
            else {
              uVar13 = 0x7ffffff;
            }
            func_0x0c471028(unaff_r7 + 0x908,uVar13);
            iVar5 = *(int *)(unaff_r7 + 0x910);
            if (iVar5 != 0) {
              func_0x0c469766(iVar5,unaff_r7 + 0xd08);
            }
            iVar11 = piVar18[0x46];
            iVar8 = piVar18[0x47];
            *(int *)(unaff_r7 + 0x910) = iVar5 + 0x20;
            while (iVar6 = *(int *)(unaff_r7 + 0x90c), iVar11 != iVar8) {
              iVar6 = iVar6 + -0x20;
              *(int *)(unaff_r7 + 0x2c) = iVar8 + -0x20;
              func_0x0c469766(iVar6);
              iVar8 = *(int *)(unaff_r7 + 0x2c);
              *(int *)(unaff_r7 + 0x90c) = iVar6;
            }
            iVar8 = piVar18[0x47];
            iVar11 = piVar18[0x46];
            piVar18[0x47] = iVar5 + 0x20;
            *(int *)(unaff_r7 + 0x910) = iVar8;
            iVar8 = piVar18[0x48];
            iVar5 = *(int *)(unaff_r7 + 0x914);
            piVar18[0x46] = iVar6;
            *(int *)(unaff_r7 + 0x90c) = iVar11;
            piVar18[0x48] = iVar5;
            *(int *)(unaff_r7 + 0x914) = iVar8;
            *(int *)(unaff_r7 + 0x908) = iVar11;
            while (*(int *)(unaff_r7 + 0x910) != iVar11) {
              *(int *)(unaff_r7 + 0x910) = *(int *)(unaff_r7 + 0x910) + -0x20;
              func_0x0c4697da();
            }
            if (iVar11 != 0) {
              func_0x0c4908d4(iVar11,iVar8 - iVar11);
            }
LAB_0c369d86:
            func_0x0c4697da(unaff_r7 + 0xd08);
            func_0x0c094f70(iVar20);
            iVar5 = func_0x0c09ba60(piVar18 + 0x36);
            if (iVar5 == 0) goto LAB_0c369ca2;
            param_4 = (int *)0x2c5e8ede;
            piVar14 = (int *)0x2c713e24;
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273,0x2c713e9e,0x2c713e24,0x2c5e8ede,
                            0x2c7139af);
            uVar4 = 0x273;
LAB_0c369dc4:
            uVar25 = func_0x0c064b8a(0x2c71199a,uVar4,0);
LAB_0c369dca:
            iVar5 = piVar18[0x46];
            uVar13 = ((int)uVar25 - iVar5 >> 5) + 1;
            uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),uVar13);
          } while (uVar13 < 0x8000000);
        } while( true );
      }
      uVar9 = piVar18[0x17] - iVar5;
      if (uVar9 < 0x7ffffff9) {
        uVar9 = ((int)uVar9 >> 2) << 1;
        if (uVar9 < uVar13) {
          uVar9 = uVar13;
        }
      }
      else {
        uVar9 = 0x3fffffff;
      }
      func_0x0c187df8(unaff_r7 + 0xd08,uVar9);
      if (*(int **)(unaff_r7 + 0xd10) != (int *)0x0) {
        **(int **)(unaff_r7 + 0xd10) = unaff_r5;
      }
      *(int *)(unaff_r7 + 0xd10) = *(int *)(unaff_r7 + 0xd10) + 4;
      func_0x0c187582(piVar18 + 0x15,unaff_r7 + 0xd08);
      func_0x0c18755e(unaff_r7 + 0xd08);
    }
  }
  else {
    if (*(int *)(*piVar23 + 300) != 0) {
      func_0x0c070790();
    }
    func_0x0c4349f0(*piVar23,iVar5,0x130);
    if ((*(int *)(iVar5 + 300) != 0) && (*(int *)(iVar5 + 0x128) != 0)) {
      uVar4 = func_0x0c071170(*(int *)(iVar5 + 0x128) * 0x50);
      *(undefined4 *)(*piVar23 + 300) = uVar4;
      func_0x0c4349f0(*(undefined4 *)(*piVar23 + 300),*(undefined4 *)(iVar5 + 300),
                      *(int *)(iVar5 + 0x128) * 0x50);
    }
  }
  func_0x0c3682d4(piVar18);
  func_0x0c03cc28(piVar18 + 0xf);
  func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 0xd08);
  FUN_0c3690e4(piVar18,unaff_r7 + 0xd08);
  func_0x0c0761d8(unaff_r7 + 0xd08);
  func_0x0c35e5e0(1,0x2c714587,0x2c713a4d,0x1ff,0x2c713a4d);
  goto LAB_0c36a54a;
code_r0x0c36ad5a:
  func_0x0c3b6714(0x200d59f0,unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c06a0ec(iVar20,0x2c7144ef,unaff_r7 + 0xd08,iVar5);
  func_0x0c06a0ec(iVar20,0x2c714513,unaff_r7 + 0xd08,iVar5);
  func_0x0c3b4284(iVar20,piVar21,iVar5);
  func_0x0c06a0ec(iVar20,0x2c714532);
  func_0x0c14ad84(piVar7,piVar21);
  iVar11 = func_0x0c06f508();
  iVar6 = *(int *)(unaff_r7 + 0x24) - *(int *)(iVar11 + 8);
  iVar11 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar6 * 8) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(iVar11 + iVar6 * 8 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
  goto LAB_0c36aadc;
code_r0x0c3ea754:
  while( true ) {
    func_0x0c1097be(piVar18,0xfffffffe,0x2c759e61);
    func_0x0c109cd2(piVar18,0xfffffffe,piVar21,iVar5);
    iVar5 = iVar5 + (uint)((int *)0xfffffffe < piVar21);
    if (0x200d5a17 < (int)piVar21) break;
    func_0x0c109120(piVar18,0,5);
    uVar25 = func_0x0c48606c(*piVar7,piVar7[1]);
    uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(piVar18,uVar4,(int)uVar25,uVar4);
    func_0x0c1097be(piVar18,0xfffffffe,0x2c69f4cf);
    uVar25 = func_0x0c486028(piVar7[2]);
    uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(piVar18,uVar4,(int)uVar25,uVar4);
    func_0x0c1097be(piVar18,0xfffffffe,0x2c71433f);
    uVar25 = func_0x0c486028(piVar7[3]);
    uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(piVar18,uVar4,(int)uVar25,uVar4);
    func_0x0c1097be(piVar18,0xfffffffe,unaff_r11);
    uVar25 = func_0x0c486028(piVar7[4]);
    uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(piVar18,uVar4,(int)uVar25,uVar4);
    func_0x0c1097be(piVar18,0xfffffffe,0x2c65c393);
    uVar25 = func_0x0c486028(piVar7[5]);
    uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(piVar18,uVar4,(int)uVar25,uVar4);
    piVar7 = piVar7 + 6;
    piVar21 = (int *)((int)piVar21 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar17 = piVar21;
    func_0x0c107232(piVar18);
    func_0x0c1097be(piVar18,0xfffffffe,unaff_r11);
    uVar25 = func_0x0c486028(piVar7[-6]);
    uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(piVar18,uVar4,(int)uVar25,uVar4);
    func_0x0c1097be(piVar18,0xfffffffe,0x200d5a18);
    uVar25 = func_0x0c486028(piVar7[-5]);
    uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(piVar18,uVar4,(int)uVar25,uVar4);
    func_0x0c1097be(piVar18,0xfffffffe,0x2c71433f);
    uVar25 = func_0x0c486028(piVar7[-4]);
    uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(piVar18,uVar4,(int)uVar25,uVar4);
    func_0x0c1097be(piVar18,0xfffffffe,0x2c65c393);
    uVar25 = func_0x0c486028(piVar7[-3]);
    uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(piVar18,uVar4,(int)uVar25,uVar4);
    func_0x0c1097be(piVar18,0xfffffffe,0x2c759e61);
    uVar25 = func_0x0c486004(piVar7[-2]);
    uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
    func_0x0c107232(piVar18,uVar4,(int)uVar25,uVar4);
    func_0x0c1097be(piVar18,0xfffffffe,0x2c79939c);
    func_0x0c109cd2(piVar18,0xfffffffe,piVar17,iVar5);
    piVar21 = (int *)((int)piVar17 + 1);
    iVar5 = iVar5 + (uint)((int *)0xfffffffe < piVar17);
    iVar11 = *(int *)(unaff_r7 + 4);
    piVar23 = piVar7;
code_r0x0c3ea84c:
    piVar7 = piVar23 + 8;
    if (iVar11 <= (int)piVar17) break;
    func_0x0c109120(piVar18,0,6);
    iVar20 = *piVar23;
    iVar8 = piVar23[1];
code_r0x0c3ea864:
    func_0x0c48606c(iVar20,iVar8);
  }
code_r0x0c3ea690:
  func_0x0c0fa1a0(piVar18,piVar18[3] + -0x40,0);
  func_0x0c0ffd16(piVar18);
  return;
}


