// FUN_0c369868 @ 0xc369868  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c369868(void)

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
  undefined4 uVar14;
  undefined4 uVar15;
  char *pcVar16;
  int *piVar17;
  uint unaff_r4;
  uint uVar18;
  int unaff_r5;
  int *piVar19;
  int unaff_r6;
  int *piVar20;
  int unaff_r7;
  int iVar21;
  char *pcVar22;
  int *unaff_r11;
  bool bVar23;
  undefined8 uVar24;
  
  uVar4 = tomatotimer_delete_data(unaff_r7 + 0x908);
  *(undefined4 *)(unaff_r6 + 0x104) = uVar4;
  uVar4 = tomatotimer_delete_data(unaff_r7 + 0x908,0x2c6aa8c2,0);
  *(undefined4 *)(unaff_r6 + 0x100) = uVar4;
  uVar4 = tomatotimer_delete_data(unaff_r7 + 0x908,0x2c712765,0);
  *(undefined4 *)(unaff_r6 + 0x108) = uVar4;
  *(undefined1 *)(unaff_r6 + 0x10c) = 0;
  *(undefined4 *)(unaff_r6 + 0x120) = 0;
  bVar2 = FUN_0c41892c(unaff_r7 + 0x908,0x2c713cc6);
  *(byte *)(unaff_r6 + 0x124) = bVar2 ^ 1;
  iVar5 = FUN_0c41892c(unaff_r7 + 0x908,0x2c713cda);
  if (iVar5 == 0) {
    iVar5 = FUN_0c41892c(unaff_r7 + 0x908,0x2c713ce7);
  }
  *(char *)(unaff_r6 + 0x125) = (char)iVar5;
  iVar5 = FUN_0c34f874(unaff_r7 + 0x908,0x2c77af05);
  if ((iVar5 != 0) &&
     (iVar5 = transitionTimingFunction(unaff_r7 + 0x908,0x2c77af05), *(short *)(iVar5 + 0xe) == 3))
  {
    uVar4 = transitionTimingFunction(unaff_r7 + 0x908,0x2c77af05);
    iVar21 = unaff_r7 + 0xe0;
    FUN_0c36573c(iVar21,uVar4);
    iVar5 = FUN_0c34f874(*(undefined4 *)(unaff_r7 + 0xe0),_FUN_0c3699c0);
    if (iVar5 == 0) goto LAB_0c369706;
    uVar4 = transitionTimingFunction(unaff_r7 + 0x908,0x2c77af05);
    FUN_0c36573c(iVar21,uVar4);
    iVar8 = transitionTimingFunction(*(undefined4 *)(unaff_r7 + 0xe0),_FUN_0c369c1c);
    if (((*(short *)(iVar8 + 0xe) == 3) && (iVar5 = FUN_0c34f874(iVar8,0x2c713cf6), iVar5 != 0)) &&
       (iVar11 = transitionTimingFunction(iVar8,0x2c713cf6), *(short *)(iVar11 + 0xe) == 4)) {
      uVar4 = transitionTimingFunction(iVar8,0x2c713cf6);
      textDecoration(iVar21,uVar4);
      uVar4 = *(undefined4 *)(unaff_r7 + 0xe0);
      iVar21 = thumbColor(uVar4);
      uVar4 = totalAngle(uVar4);
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
      for (; iVar21 != *(int *)(unaff_r7 + 0x2c); iVar21 = iVar21 + 0x10) {
        if ((int)((uint)*(ushort *)(iVar21 + 0xe) << 0x15) < 0) {
          uVar4 = FUN_0c34f43c(iVar21);
          iVar8 = func_0x0c434c78(uVar4,0x2c713cff);
          if (iVar8 == 0) goto LAB_0c369706;
          if ((int)((uint)*(ushort *)(iVar21 + 0xe) << 0x15) < 0) {
            uVar4 = FUN_0c34f43c(iVar21);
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
  FUN_0c469c70(unaff_r7 + 0x908);
  FUN_0c0761d8(unaff_r7 + 0x308);
  FUN_0c35d024(unaff_r7 + 0x508);
  *(int *)(unaff_r7 + 0x3c) = unaff_r6;
  puVar3 = (undefined4 *)FUN_0c4916d8(0x14);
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
      FUN_0c35e5e0(3,0x2c713d56,0x2c713a4d,0x1a8);
      *(int *)(unaff_r7 + 0xd08) = unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 **)(unaff_r7 + 0xd0c) = puVar3;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      FUN_0c46978e(unaff_r7 + 0xd08);
      *(undefined4 *)(unaff_r4 + 0x20) = 0xffffffff;
      func_0x0c434888();
      FUN_0c0781a8(unaff_r7 + 0xd08);
      *(undefined4 *)(unaff_r7 + 0x908) = 0;
      *(undefined4 *)(unaff_r7 + 0x90c) = 0;
      FUN_0c3690e4();
      FUN_0c46978e(unaff_r7 + 0x908);
      FUN_0c0761d8(unaff_r7 + 0xd08);
      iVar5 = FUN_0c36552c();
      if (iVar5 == 0) {
        FUN_0c090b8c(0);
        FUN_0c35e5e0(3,0x2c713bab,0x2c713a4d,0x1b0);
      }
    }
    else {
      *(undefined4 **)(unaff_r7 + 0xd0c) = puVar3;
      *(int *)(unaff_r7 + 0xd08) = unaff_r6;
      piVar7 = puVar3 + 1;
      do {
        ExclusiveAccess(piVar7);
        bVar23 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar23);
      *piVar7 = *piVar7 + 1;
      uVar4 = *(undefined4 *)(unaff_r4 + 0x28);
      *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r7 + 0xd08);
      *(undefined4 *)(unaff_r7 + 0xd08) = uVar4;
      uVar4 = *(undefined4 *)(unaff_r4 + 0x2c);
      *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r7 + 0xd0c);
      *(undefined4 *)(unaff_r7 + 0xd0c) = uVar4;
      FUN_0c46978e(unaff_r7 + 0xd08);
      iVar5 = FUN_0c0946ac();
      *(int *)(unaff_r4 + 0x20) = iVar5;
      if (iVar5 == 0) {
        iVar5 = unaff_r4 + 0x30;
        FUN_0c477d7a(iVar5);
        uVar4 = FUN_0c07833a(iVar5,0x2c65f041);
        FUN_0c07833a(uVar4,*(int *)(unaff_r4 + 0x28) + 0x80);
        FUN_0c35e5e0(1,0x2c713dba,0x2c713a4d,0x1c3);
        func_0x0c434888();
        FUN_0c0781a8(unaff_r7 + 0x508);
        if (*(int *)(unaff_r4 + 0x60) != 0) {
          iVar21 = unaff_r4 + 0x124;
          FUN_0c094f54(iVar21);
          FUN_0c07813e(unaff_r7 + 0xd08,unaff_r7 + 0x508);
          *(undefined4 *)(unaff_r7 + 0xd14) = *(undefined4 *)(unaff_r4 + 0x28);
          iVar8 = *(int *)(unaff_r4 + 0x2c);
          *(int *)(unaff_r7 + 0xd18) = iVar8;
          if (iVar8 != 0) {
            piVar7 = (int *)(iVar8 + 4);
            do {
              ExclusiveAccess(piVar7);
              bVar23 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar23);
            *piVar7 = *piVar7 + 1;
          }
          FUN_0c07813e(unaff_r7 + 0xd1c,iVar5);
          uVar13 = *(uint *)(unaff_r4 + 0x11c);
          uVar24 = *(undefined8 *)(unaff_r4 + 0x11c);
          if (*(uint *)(unaff_r4 + 0x120) <= uVar13) goto LAB_0c369dca;
          if (uVar13 != 0) {
            FUN_0c469766(uVar13,unaff_r7 + 0xd08);
          }
          *(uint *)(unaff_r4 + 0x11c) = uVar13 + 0x20;
          goto LAB_0c369d86;
        }
        FUN_0c35e5e0(2,0x2c713df2,0x2c713de0,0x26b);
LAB_0c369ca2:
        FUN_0c0761d8(unaff_r7 + 0x508);
        iVar5 = FUN_0c0949f8(unaff_r5);
        if (iVar5 == 0) {
          iVar5 = FUN_0c0944ac(*(undefined4 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r5 + 4));
          *(int *)(unaff_r7 + 0x2c) = iVar5;
          if (iVar5 != 0) {
            puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar3);
            http_code(0x2c624736,uVar4,0x2c624655,0x1ca);
            goto LAB_0c369cd8;
          }
          *(undefined4 *)(unaff_r4 + 0x20) = 0;
          FUN_0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
          *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r4 + 0x28);
          iVar5 = *(int *)(unaff_r4 + 0x2c);
          *(int *)(unaff_r7 + 0x48) = iVar5;
          if (iVar5 != 0) {
            piVar7 = (int *)(iVar5 + 4);
            do {
              ExclusiveAccess(piVar7);
              bVar23 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar23);
            *piVar7 = *piVar7 + 1;
          }
          *(undefined4 *)(unaff_r7 + 0x508) = 0;
          *(undefined4 *)(unaff_r7 + 0x50c) = 0;
          *(undefined4 *)(unaff_r7 + 0x510) = 0;
          *(undefined4 *)(unaff_r7 + 0x514) = 0;
          *(undefined4 *)(unaff_r7 + 0x518) = 0;
          *(undefined4 *)(unaff_r7 + 0x51c) = 0;
          FUN_0c35d0f0(unaff_r7 + 0x508);
          if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
            uVar13 = *(uint *)(unaff_r4 + 0x14);
            iVar5 = *(int *)(unaff_r4 + 0x18);
          }
          else {
            uVar13 = (uint)(*(byte *)(unaff_r4 + 0x10) >> 1);
            iVar5 = unaff_r4 + 0x11;
          }
          *(undefined4 *)(unaff_r7 + 0x70) = 0;
          *(undefined4 *)(unaff_r7 + 0x74) = 0;
          *(undefined4 *)(unaff_r7 + 0x78) = 0;
          FUN_0c0780e8(unaff_r7 + 0x70,iVar5,uVar13,uVar13 + 0xe);
          FUN_0c0782c0(unaff_r7 + 0x70,0x2c70ae9f,0xe);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
            iVar5 = *(int *)(unaff_r7 + 0x78);
          }
          else {
            iVar5 = unaff_r7 + 0x71;
          }
          iVar5 = FUN_0c35d3d4(unaff_r7 + 0x508,iVar5);
          if (iVar5 == 0) {
            osMessagePut(unaff_r7 + 0x508);
            FUN_0c45d574(unaff_r7 + 0x908);
            iVar5 = FUN_0c34f61c(unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x508));
            if (*(char *)(iVar5 + 0x30) == '\0') {
              if (((*(short *)(unaff_r7 + 0x916) == 3) &&
                  (iVar5 = FUN_0c34f874(unaff_r7 + 0x908,0x2c64c854), iVar5 != 0)) &&
                 (iVar5 = transitionTimingFunction(unaff_r7 + 0x908,0x2c64c854),
                 (int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15) < 0)) {
                transitionTimingFunction(unaff_r7 + 0x908,0x2c64c854);
                iVar5 = FUN_0c34f43c();
                if ((iVar5 == 0) || (iVar5 = func_0x0c434888(), iVar5 == 0)) {
                  uVar4 = 0x2b4;
                  uVar14 = 0x2c713c90;
                  goto LAB_0c36a064;
                }
                iVar5 = FUN_0c34f874(unaff_r7 + 0x908,0x2c661ff0);
                if ((iVar5 == 0) ||
                   (iVar5 = transitionTimingFunction(unaff_r7 + 0x908,0x2c661ff0),
                   -1 < (int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15))) {
                  uVar4 = 0x2c62996e;
                }
                else {
                  transitionTimingFunction(unaff_r7 + 0x908,0x2c661ff0);
                  uVar4 = FUN_0c34f43c();
                }
                *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
                uVar4 = func_0x0c434888(uVar4);
                FUN_0c0781a8(unaff_r7 + 0x88,*(undefined4 *)(unaff_r7 + 0x28),uVar4);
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
                    iVar5 = FUN_0c076f62(0x2c663460,1);
                    pcVar10 = *(char **)(unaff_r7 + 0x28);
                    if (iVar5 != 0) {
                      iVar5 = (int)pcVar10 - (int)pcVar22;
                      goto LAB_0c36a1be;
                    }
                  } while (pcVar22 != pcVar10);
                  iVar5 = -1;
LAB_0c36a1be:
                  iVar21 = func_0x0c434888(0x2c663460);
                  if (uVar13 - iVar21 != iVar5) goto LAB_0c36a0f8;
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                    uVar13 = *(uint *)(unaff_r7 + 0x8c);
                  }
                  else {
                    uVar13 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                  }
                  FUN_0c45e832((undefined4 *)(unaff_r7 + 0xd08),(undefined4 *)(unaff_r7 + 0x88),2,
                               uVar13 - 3);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                    FUN_0c4908d4(*(undefined4 *)(unaff_r7 + 0x90),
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
                  FUN_0c07813e(unaff_r7 + 0xe0,unaff_r11);
                  iVar21 = FUN_0c07833a(unaff_r7 + 0xe0,0x2c709c00);
                  *(undefined4 *)(unaff_r7 + 0x308) = 0;
                  *(undefined4 *)(unaff_r7 + 0x30c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x310) = 0;
                  puVar3 = (undefined4 *)(unaff_r7 + 0xd08);
                  bVar23 = (int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0;
                  if (bVar23) {
                    iVar21 = *(int *)(unaff_r7 + 0xe8);
                  }
                  *puVar3 = 0x2c714b6c;
                  if (!bVar23) {
                    iVar21 = unaff_r7 + 0xe1;
                  }
                  *(int *)(unaff_r7 + 0xd0c) = unaff_r7 + 0x88;
                  *(undefined4 **)(unaff_r7 + 0xd18) = puVar3;
                  FUN_0c471260(iVar21,puVar3,unaff_r7 + 0x308);
                  FUN_0c46995c(puVar3);
                  *(int *)(iVar5 + 0x128) =
                       (*(int *)(unaff_r7 + 0x30c) - *(int *)(unaff_r7 + 0x308) >> 4) * -0x33333333;
                  uVar4 = FUN_0c071170();
                  *(undefined4 *)(iVar5 + 300) = uVar4;
                  func_0x0c4349f0(uVar4,*(undefined4 *)(unaff_r7 + 0x308),
                                  *(int *)(iVar5 + 0x128) * 0x50);
                  piVar20 = (int *)0xffffffff;
                  unaff_r11 = (int *)0xffffffff;
                  for (piVar7 = (int *)0x0; (int)piVar7 < *(int *)(iVar5 + 0x128);
                      piVar7 = (int *)((int)piVar7 + 1)) {
                    iVar21 = *(int *)(iVar5 + 300);
                    *(int *)(unaff_r7 + 0x28) = (int)piVar7 * 0x50;
                    iVar21 = func_0x0c434c78(iVar21 + (int)piVar7 * 0x50,0x2c68fa91);
                    piVar19 = piVar7;
                    if ((iVar21 != 0) &&
                       (iVar21 = func_0x0c434c78(*(int *)(iVar5 + 300) + *(int *)(unaff_r7 + 0x28),
                                                 0x2c654f15), piVar19 = unaff_r11, iVar21 == 0)) {
                      piVar20 = piVar7;
                    }
                    unaff_r11 = piVar19;
                  }
                  if ((1 < (int)piVar20 + 1U) || (piVar20 = unaff_r11, 1 < (int)unaff_r11 + 1U)) {
                    FUN_0c0669b4(puVar3,*(undefined4 *)(iVar5 + 300));
                    iVar21 = (int)piVar20 * 0x50;
                    FUN_0c0669b4(unaff_r7 + 0xd18,*(int *)(iVar5 + 300) + 0x10);
                    FUN_0c0669b4(*(int *)(iVar5 + 300),*(int *)(iVar5 + 300) + iVar21);
                    FUN_0c0669b4(*(int *)(iVar5 + 300) + 0x10,*(int *)(iVar5 + 300) + iVar21 + 0x10)
                    ;
                    FUN_0c0669b4(*(int *)(iVar5 + 300) + iVar21,puVar3);
                    FUN_0c0669b4(*(int *)(iVar5 + 300) + iVar21 + 0x10,unaff_r7 + 0xd18);
                  }
                  FUN_0c187518(unaff_r7 + 0x308);
                  FUN_0c0761d8(unaff_r7 + 0xe0);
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
                  uVar4 = FUN_0c071170(0x50);
                  *(undefined4 *)(iVar5 + 300) = uVar4;
                  FUN_0c068350(uVar4,0xf,0x2c64bb12,0x2c654f15);
                  uVar13 = (uint)*(byte *)(unaff_r7 + 0x88);
                  bVar23 = (int)(uVar13 << 0x1f) < 0;
                  if (bVar23) {
                    uVar13 = *(uint *)(unaff_r7 + 0x90);
                  }
                  if (!bVar23) {
                    uVar13 = unaff_r7 + 0x89;
                  }
                  FUN_0c068350(*(int *)(iVar5 + 300) + 0x10,0x3f,0x2c64bb12,uVar13);
                }
                FUN_0c0761d8(unaff_r7 + 0x88);
              }
              else {
                FUN_0c35e5e0(3,0x2c713c49,0x2c713f87,0x2ae);
              }
            }
            else {
              uVar4 = 0x2aa;
              uVar14 = 0x2c713c1d;
LAB_0c36a064:
              FUN_0c35e5e0(3,uVar14,0x2c713f87,uVar4);
            }
            FUN_0c469c70(unaff_r7 + 0x908);
          }
          else {
            FUN_0c35e5e0(3,0x2c713bf2,0x2c713f87,0x2a2);
          }
          FUN_0c0761d8(unaff_r7 + 0x70);
          FUN_0c35d024(unaff_r7 + 0x508);
          FUN_0c46978e(unaff_r7 + 0x44);
          iVar5 = FUN_0c071170(0x14);
          *(int *)(unaff_r5 + 0x20) = iVar5;
          if (iVar5 == 0) {
            puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar3);
            uVar14 = 0x1d5;
LAB_0c369fcc:
            http_code(0x2c624736,uVar4,0x2c624655,uVar14);
            *(undefined4 *)(unaff_r5 + 0x20) = 0;
            FUN_0c070790(*(undefined4 *)(unaff_r5 + 0x24));
            FUN_0c070790(*(undefined4 *)(unaff_r5 + 0x20));
LAB_0c369fe4:
            uVar4 = 3;
            *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0;
            uVar14 = 0x2c714013;
            uVar15 = 0x1de;
          }
          else {
            iVar5 = draw_buf_rotate(0x2c626178,*(undefined4 *)(unaff_r5 + 0x24),
                                    *(undefined4 *)(unaff_r5 + 0x28),iVar5);
            if (iVar5 != 0) {
              puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar3);
              uVar14 = 0x1d9;
              goto LAB_0c369fcc;
            }
            FUN_0c070790(*(undefined4 *)(unaff_r5 + 0x24));
            if (*(int *)(unaff_r5 + 0x20) == 0) goto LAB_0c369fe4;
            func_0x0c4349f0(*(int *)(unaff_r4 + 0x28) + 0x10c,*(int *)(unaff_r5 + 0x20),0x14);
            uVar4 = 1;
            *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0x14;
            uVar15 = 0x1db;
            uVar14 = 0x2c713fe9;
          }
          FUN_0c35e5e0(uVar4,uVar14,0x2c713a4d,uVar15);
          FUN_0c090914(unaff_r5);
          *(undefined4 *)(unaff_r7 + 0x908) = 0;
          *(undefined4 *)(unaff_r7 + 0x90c) = 0;
          *(undefined4 *)(unaff_r7 + 0x910) = 0;
          *(undefined4 *)(unaff_r7 + 0x914) = 0;
          *(undefined4 *)(unaff_r7 + 0x918) = 0;
          *(undefined4 *)(unaff_r7 + 0x91c) = 0;
          uVar4 = *(undefined4 *)(unaff_r7 + 0x3c);
          FUN_0c35d0f0(unaff_r7 + 0x908);
          FUN_0c35d0ce(unaff_r7 + 0x908,0x2c6aad0e);
          FUN_0c35d0ce(unaff_r7 + 0x908,0x2c6aaf2d);
          FUN_0c35d0ce(unaff_r7 + 0x908,uVar4);
          osMessagePut(unaff_r7 + 0x908);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x908);
          iVar5 = FUN_0c35d3ac(uVar4);
          if (iVar5 == 0) {
            if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
              iVar5 = *(int *)(unaff_r4 + 0x18);
            }
            else {
              iVar5 = unaff_r4 + 0x11;
            }
            piVar7 = (int *)FUN_0c3658fc(unaff_r4,iVar5,uVar4);
            if (piVar7 == (int *)0x0) {
              FUN_0c35e5e0(3,0x2c714053,0x2c714042,0x391);
              *(undefined4 *)(unaff_r4 + 0x20) = 0;
            }
          }
          else {
            unaff_r5 = func_0x0c434888(uVar4);
            iVar5 = func_0x0c434888(0x2c714104);
            iVar5 = FUN_0c071170(iVar5 + unaff_r5 + 1);
            if (iVar5 == 0) {
              FUN_0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b);
              uVar4 = 0x39b;
              iVar21 = 0;
              goto LAB_0c369dc4;
            }
            FUN_0c068300(iVar5,0x2c714102,uVar4);
            iVar21 = FUN_0c35d3ac(iVar5);
            if ((iVar21 != 0) && (iVar21 = FUN_0c36552c(unaff_r4,iVar5), iVar21 == 0)) {
              FUN_0c35e5e0(2,0x2c714109,0x2c714042,0x3a5);
            }
            piVar7 = (int *)0x0;
            *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
            *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
            *(undefined4 *)(unaff_r7 + 0xd34) = 0;
            *(undefined4 *)(unaff_r7 + 0xd38) = 0;
            *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
            *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
            *(undefined4 *)(unaff_r7 + 0xd30) = 0;
            *(undefined4 *)(unaff_r7 + 0xd3c) = uVar4;
            *(int *)(unaff_r7 + 0xdc0) = iVar5;
            FUN_0c09cea0(unaff_r7 + 0xdf8);
            unaff_r11 = *(int **)(unaff_r7 + 0xd34);
            FUN_0c09986c(unaff_r7 + 0xd08);
            if (unaff_r11 == (int *)0x0) {
              FUN_0c35e5e0(3,0x2c714176,0x2c714042,0x3b5);
              if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                iVar21 = *(int *)(unaff_r4 + 0x18);
              }
              else {
                iVar21 = unaff_r4 + 0x11;
              }
              piVar7 = (int *)FUN_0c3658fc(unaff_r4,iVar21,uVar4);
              if (piVar7 == (int *)0x0) {
                unaff_r11 = (int *)0x0;
                FUN_0c35e5e0(3,0x2c714199,0x2c714042,0x3b8);
                *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
                *(undefined4 *)(unaff_r7 + 0xdc0) = uVar4;
                *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
                *(undefined4 *)(unaff_r7 + 0xd34) = 0;
                *(undefined4 *)(unaff_r7 + 0xd38) = 0;
                *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
                *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
                *(undefined4 *)(unaff_r7 + 0xd30) = 0;
                *(int *)(unaff_r7 + 0xd3c) = iVar5;
                FUN_0c09cea0(unaff_r7 + 0xdf8);
                iVar21 = *(int *)(unaff_r7 + 0xd34);
                FUN_0c09986c(unaff_r7 + 0xd08);
                if (iVar21 == 0) {
                  FUN_0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2);
                }
                else {
                  FUN_0c35e5e0(3,_FUN_0c36a8f4,0x2c714042,0x3bd);
                  *(int *)(unaff_r4 + 0x20) = iVar21;
                  unaff_r11 = (int *)0x0;
                }
              }
              else {
                FUN_0c35e5e0(3,0x2c714247,0x2c714042,0x3c7);
                iVar21 = FUN_0c36552c(unaff_r4,iVar5);
                if (iVar21 == 0) {
                  FUN_0c090b8c();
                  FUN_0c35e5e0(2,0x2c714270,0x2c714042,0x3cb);
                }
              }
            }
            else {
              CURL_SSLVERSION_TLSv1_3(unaff_r11);
              FUN_0c35e5e0(3,0x2c714144,0x2c714042,0x3af);
              *(int **)(unaff_r4 + 0x20) = unaff_r11;
            }
            FUN_0c070790(iVar5);
          }
          FUN_0c35d024(unaff_r7 + 0x908);
          if (piVar7 != (int *)0x0) {
            FUN_0c068350(unaff_r7 + 0xe0,0x100,0x2c714335,0x2c6aad0e);
            FUN_0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7);
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            cRam200d5a18 = '\0';
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
            *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0xe0;
            iVar5 = 0;
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
            *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
            piVar20 = (int *)(unaff_r7 + 0x34);
            while( true ) {
              iVar11 = 0x2c71433f;
              uVar24 = FUN_0c06e7d6(2,piVar20);
              iVar8 = (int)((ulonglong)uVar24 >> 0x20);
              iVar21 = (int)uVar24;
              if (iVar21 == -1) break;
              if (iVar21 < 0x70) {
                if (0x61 < iVar21) {
                  piVar17 = (int *)&UNK_0c36a814;
                  piVar19 = piVar7;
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
                    goto FUN_0c3ea84c;
                  case 0x68:
                    goto code_r0x0c3ea848;
                  case 0x6d:
                    goto FUN_0c3ea84c;
                  case 0x6f:
                    iVar21 = iVar8 << 4;
                    goto code_r0x0c3ea864;
                  }
                }
              }
              else if (iVar21 == 0x78) {
                cRam200d5a18 = '\x01';
              }
            }
            iVar21 = FUN_0c06f508();
            uVar13 = *(uint *)(iVar21 + 8);
            if ((int)uVar13 < 2) {
              iVar21 = FUN_0c06f508();
              piVar7 = *(int **)(iVar21 + 8);
              if (piVar7 != (int *)0x1) goto LAB_0c36aa68;
              iVar21 = FUN_0c06f508();
              iVar21 = maxSize(*(undefined4 *)(unaff_r7 + *(int *)(iVar21 + 8) * 4 + 0x34),
                               unaff_r7 + 0xd08);
              if (iVar21 == 0) goto LAB_0c36a928;
              puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              *(undefined4 *)(unaff_r7 + 0x2c) = *puVar3;
              puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              uVar13 = CURL_SSLVERSION_TLSv1_3(*puVar3);
              http_code(0x2c71448e,0x2c714481,*(undefined4 *)(unaff_r7 + 0x2c));
              goto LAB_0c36a8d6;
            }
            uVar4 = 0x2c714348;
            do {
              http_code(uVar4);
LAB_0c36a8d6:
              uVar24 = FUN_0c06a344(1);
              uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
              uVar18 = unaff_r4 + (uint)(0x70 < unaff_r4) + (int)uVar24;
              piVar20 = (int *)((int)piVar20 * 2 + (uint)(0x70 < uVar18));
              unaff_r4 = uVar18 >> ((uint)piVar7 & 0x1f) | uVar18 << 0x20 - ((uint)piVar7 & 0x1f);
              unaff_r7 = -(int)uVar24;
              piVar7 = (int *)((uint)&stack0x00000038 | (uint)piVar20);
              *piVar20 = -(int)piVar20;
              piVar20[1] = (((int)uVar9 >> (uVar9 & 0xff)) - uVar13) - (uint)(uVar18 < 0x71);
              piVar20[2] = unaff_r4;
              piVar20[3] = (int)piVar7;
              piVar20[4] = (int)piVar20;
              piVar20[5] = unaff_r7;
              iVar21 = 0xd;
LAB_0c36a928:
              uVar13 = *(uint *)(unaff_r7 + 0xd10) & 0xf000;
              if (uVar13 == 0x4000) {
                *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r7 + 0x20);
                *(undefined4 *)(unaff_r7 + 0xd0c) = *(undefined4 *)(unaff_r7 + 0x1c);
                iVar5 = FUN_0c06f508(iVar21);
                FUN_0c41ea74(*(undefined4 *)(unaff_r7 + *(int *)(iVar5 + 8) * 4 + 0x34),
                             unaff_r7 + 0xd08);
                goto LAB_0c36a964;
              }
LAB_0c36aa68:
              iVar21 = 0x2c713a47;
              if (iVar5 != 0) {
                iVar21 = iVar5;
              }
              FUN_0c0669b4(unaff_r7 + 0x508,iVar21);
              iVar21 = FUN_0c064ea8(unaff_r7 + 0x508,0x2c65c350);
              if (iVar21 == 0) goto code_r0x0c36aa88;
              FUN_0c35c498(unaff_r7 + 0x44);
              iVar8 = *(int *)(unaff_r7 + 0x44);
              *(undefined4 *)(iVar8 + 0xa8) = 0;
              *(undefined **)(iVar8 + 0xac) = &UNK_0c436785;
              *(undefined4 *)(iVar8 + 0xb0) = 0;
              FUN_0c06a0ec(iVar21,0x2c7144a6);
              if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c36afb2;
              piVar7 = *(int **)(unaff_r7 + 0x48);
              iVar11 = FUN_0c06f508();
              uVar4 = FUN_0c14da68(piVar7,0x10 - *(int *)(iVar11 + 8));
              *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
              iVar11 = FUN_0c06f508();
              *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar11 + 8);
              *(int *)(unaff_r7 + 4) = unaff_r7 + 0x34;
LAB_0c36aadc:
              if (*(int *)(unaff_r7 + 0x24) < 2) {
                iVar5 = *(int *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x24) * 4);
                uVar13 = 0;
                *(undefined4 *)(unaff_r7 + 0x30) = 0;
                piVar20 = (int *)FUN_0c41eb6c(piVar7,unaff_r7 + 0x30,iVar5);
                if (piVar20 == (int *)0x0) {
                  iVar21 = FUN_0c06f4ac();
                  FUN_0c06a0ec(iVar21 + 0x1ac,0x2c7144da,iVar5);
                }
                else {
                  if (*(int *)(unaff_r7 + 0x20) == -1) {
                    uVar13 = FUN_0c469aaa();
                  }
                  else {
                    uVar13 = *(uint *)(unaff_r7 + 0x28);
                  }
                  iVar11 = unaff_r7 + 0xd08;
                  *(uint *)(unaff_r7 + 0x10) = uVar13 | 0x20;
                  min_height(iVar11,0x400,iVar5,1);
                  BreamHelper_SetBaudrate(unaff_r7 + 0x308,iVar5,*(undefined4 *)(unaff_r7 + 0x1c));
                  uVar4 = func_0x0c434888(unaff_r7 + 0x308);
                  *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
                  FUN_0c0669b4(unaff_r7 + 0x908,0x2c714ba4);
                  min_height(unaff_r7 + 0x90e,0x3f8,iVar5,0);
                  if (*(int *)(unaff_r7 + 0x14) != 0) {
                    FUN_0c0669b4(iVar11,unaff_r7 + 0x308);
                    iVar12 = *(int *)(unaff_r7 + 0x14);
                    iVar6 = *(int *)(unaff_r7 + 0x14);
                    *(undefined1 *)(iVar11 + iVar12) = 0x5f;
                    min_height(iVar12 + 1 + iVar11,0x401 - iVar6,iVar5,0);
                  }
                  uVar13 = unaff_r7 + 0x908;
                  uVar24 = FUN_0c16f950(piVar7,piVar20,*(undefined4 *)(unaff_r7 + 0x30));
                  iVar11 = (int)((ulonglong)uVar24 >> 0x20);
                  *(int *)(unaff_r7 + 8) = (int)uVar24;
                  *(int *)(unaff_r7 + 0x14) = iVar11;
                  if (iVar11 != 6) {
                    FUN_0c14ad84(piVar7,piVar20);
                    if (cRam200d5a18 == '\0') {
                      uVar13 = 0;
                    }
                    else {
                      uVar13 = 3;
                    }
                    func_0x0c4349c0(unaff_r7 + 0x88,0,0x58);
                    *(uint *)(unaff_r7 + 0xa4) = uVar13 >> 1 | 0x100;
                    piVar20 = (int *)(unaff_r7 + 0x8c);
                    *(undefined4 *)(unaff_r7 + 0xa8) = 0xd4;
                    *(int **)(unaff_r7 + 0x88) = piVar7;
                    FUN_0c14adb0(piVar7,piVar20);
                    func_0x0c4349c0(unaff_r7 + 0xcc,0,0x14);
                    uVar13 = *(uint *)(unaff_r7 + 0x14);
                    iVar11 = FUN_0c17eb40(unaff_r7 + 0x88,extraout_r1,*(undefined4 *)(unaff_r7 + 8))
                    ;
                    if (iVar11 == 0) {
                      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x8c);
                      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x90);
                      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x94);
                      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x98);
                      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x9c);
                      *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0xa0);
                      FUN_0c14adb0(*(undefined4 *)(unaff_r7 + 0x88),piVar20);
                      if (*(char *)(unaff_r7 + 0xa4) == '\0') {
                        uVar4 = 1;
                      }
                      else {
                        uVar4 = 0x41;
                      }
                      load_slot_position_from_file(piVar20,uVar4);
                      iVar5 = *(int *)(unaff_r7 + 0x90);
                      uVar13 = unaff_r7 + 0x70;
                      *(uint *)(unaff_r7 + 0xc) = uVar13;
                      iVar11 = FUN_0c180d28(uVar13,*(int *)(unaff_r7 + 0x74) + iVar5);
                      *(int *)(unaff_r7 + 0x10) = iVar11;
                      if (iVar11 != 0) {
                        resource_manager_get_cur_theme_color_group_count
                                  (*(undefined4 *)(unaff_r7 + 0xc));
                        goto LAB_0c36acce;
                      }
                      func_0x0c434b28(*(int *)(unaff_r7 + 0x70) + iVar5,*(int *)(unaff_r7 + 0x70),
                                      *(undefined4 *)(unaff_r7 + 0x74));
                      func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x70),
                                      *(undefined4 *)(unaff_r7 + 0x8c),iVar5);
                      *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + iVar5;
                      resource_manager_get_cur_theme_color_group_count(piVar20);
                      uVar13 = *(uint *)(unaff_r7 + 0x7c);
                      *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x70);
                      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
                      *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x78);
                      *(uint *)(unaff_r7 + 0x98) = uVar13;
                      *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x80);
                      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x84);
                      active_alipay_page(piVar7,unaff_r7 + 0xcc);
                      FUN_0c14ad84(piVar7,*(undefined4 *)(unaff_r7 + 0xac));
                      FUN_0c14ad84(piVar7,*(undefined4 *)(unaff_r7 + 0xb4));
                      piVar20 = *(int **)(unaff_r7 + 0x8c);
                      iVar5 = *(int *)(unaff_r7 + 0x90);
                      if (piVar20 != (int *)0x0) goto code_r0x0c36ad5a;
                    }
                    else {
LAB_0c36acce:
                      active_alipay_page(piVar7,unaff_r7 + 0xcc);
                      FUN_0c14ad84(piVar7,*(undefined4 *)(unaff_r7 + 0xac));
                      FUN_0c14ad84(piVar7,*(undefined4 *)(unaff_r7 + 0xb4));
                      resource_manager_get_cur_theme_color_group_count(unaff_r7 + 0x8c);
                    }
                  }
                  healthHeartRateMin(piVar7);
                }
                goto LAB_0c36a8d6;
              }
              iVar6 = (*(int *)(iVar8 + 0x24) + *(int *)(iVar8 + 0x2c)) * 4 + 0x18;
              for (iVar11 = 0; uVar13 = *(uint *)(iVar8 + 0x2c), iVar11 < (int)uVar13;
                  iVar11 = iVar11 + 1) {
                iVar12 = *(int *)(*(int *)(iVar8 + 0x38) + iVar11 * 4);
                if (-1 < iVar12 << 0x1f) {
                  uVar13 = (uint)(*(byte *)(iVar12 + 7) >> 7);
                  uVar24 = FUN_0c486004(((*(uint *)(iVar12 + 4) & 0x7fffffff) << uVar13) +
                                        (0x11 - uVar13));
                  uVar4 = FUN_0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fd00000);
                  uVar24 = FUN_0c48cbb8(uVar4);
                  iVar12 = FUN_0c486638((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
                  iVar6 = iVar6 + 4 + iVar12 * 4;
                }
              }
              puVar3 = (undefined4 *)FUN_0c14ad62(iVar8,iVar6 + 1);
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
                    uVar24 = FUN_0c486004(uVar9);
                    uVar4 = FUN_0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fd00000);
                    uVar24 = FUN_0c48cbb8(uVar4);
                    uVar24 = FUN_0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40100000)
                    ;
                    FUN_0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40100000);
                    uVar4 = FUN_0c486638();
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
                FUN_0c06a0ec(iVar21,0x2c7144ef,0x2c714553,iVar6);
                FUN_0c06a0ec(iVar21,0x2c714513,0x2c714553,iVar6);
                transform_height(iVar21,puVar3,iVar6);
                FUN_0c06a0ec(iVar21,0x2c714532);
                FUN_0c14ad54(iVar8,puVar3);
                iVar5 = FUN_0c06f508();
                for (iVar5 = *(int *)(iVar5 + 8); iVar5 < 2; iVar5 = iVar5 + 1) {
                  uVar24 = FUN_0c06f508();
                  puVar3 = (undefined4 *)
                           (*(int *)(unaff_r7 + 0x18) + (iVar5 - *(int *)((int)uVar24 + 8)) * 8);
                  FUN_0c35baf8(piVar7,(int)((ulonglong)uVar24 >> 0x20),*puVar3,puVar3[1]);
                }
                FUN_0c14ad84(piVar7,*(undefined4 *)(unaff_r7 + 0x18));
                goto LAB_0c36aec4;
              }
              uVar4 = 0x2c714537;
              piVar20 = (int *)0x0;
            } while( true );
          }
          FUN_0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7);
          if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
            iVar5 = *(int *)(unaff_r4 + 0x18);
          }
          else {
            iVar5 = unaff_r4 + 0x11;
          }
          iVar5 = FUN_0c35d3ac(iVar5);
          if (iVar5 != 0) {
            if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
              iVar5 = *(int *)(unaff_r4 + 0x18);
            }
            else {
              iVar5 = unaff_r4 + 0x11;
            }
            iVar5 = FUN_0c36552c(unaff_r4,iVar5);
            if (iVar5 == 0) {
              FUN_0c090b8c(0);
              FUN_0c35e5e0(3,0x2c7142fe,0x2c713a4d,0x1eb);
            }
          }
          func_0x0c434888();
          FUN_0c0781a8(unaff_r7 + 0xd08);
          FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
          FUN_0c0761d8(unaff_r7 + 0xd08);
LAB_0c36a54a:
          if (*(int *)(unaff_r4 + 0x28) != 0) {
            *(int *)(unaff_r7 + 0xd08) = *(int *)(unaff_r4 + 0x28);
            uVar4 = *(undefined4 *)(unaff_r4 + 0x2c);
            *(undefined4 *)(unaff_r4 + 0x28) = 0;
            *(undefined4 *)(unaff_r4 + 0x2c) = 0;
            *(undefined4 *)(unaff_r7 + 0xd0c) = uVar4;
            FUN_0c46978e(unaff_r7 + 0xd08);
          }
          goto LAB_0c369336;
        }
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar3);
        http_code(0x2c624736,uVar4,0x2c624655,0x1c7);
        *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
LAB_0c369cd8:
        *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r7 + 0x2c);
        FUN_0c35e5e0(3,0x2c713f59,0x2c713a4d,0x1cb);
        func_0x0c434888();
        FUN_0c0781a8(unaff_r7 + 0xd08);
        FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
        FUN_0c0761d8(unaff_r7 + 0xd08);
        uVar4 = *(undefined4 *)(unaff_r4 + 0x2c);
        *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r4 + 0x28);
        *(undefined4 *)(unaff_r7 + 0xd0c) = uVar4;
        *(undefined4 *)(unaff_r4 + 0x28) = 0;
        *(undefined4 *)(unaff_r4 + 0x2c) = 0;
      }
      else {
        FUN_0c35e5e0(3,0x2c713d81,0x2c713a4d,0x1ba);
        func_0x0c434888();
        FUN_0c0781a8(unaff_r7 + 0xd08);
        FUN_0c3690e4();
        FUN_0c0761d8(unaff_r7 + 0xd08);
        uVar4 = *(undefined4 *)(unaff_r4 + 0x28);
        *(undefined4 *)(unaff_r4 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0xd08) = uVar4;
        uVar4 = *(undefined4 *)(unaff_r4 + 0x2c);
        *(undefined4 *)(unaff_r4 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0xd0c) = uVar4;
      }
      FUN_0c46978e(unaff_r7 + 0xd08);
    }
    FUN_0c090914(unaff_r5);
  }
  else {
    FUN_0c35e5e0(3,0x2c713d0c,0x2c713a4d,0x1a1);
    *(undefined4 *)(unaff_r4 + 0x20) = 0xfffffffe;
    FUN_0c090914();
    func_0x0c434888();
    FUN_0c0781a8(unaff_r7 + 0xd08);
    *(undefined4 *)(unaff_r7 + 0x908) = 0;
    *(undefined4 *)(unaff_r7 + 0x90c) = 0;
    FUN_0c3690e4();
    FUN_0c46978e(unaff_r7 + 0x908);
    FUN_0c0761d8(unaff_r7 + 0xd08);
  }
LAB_0c369336:
  FUN_0c46978e(unaff_r7 + 0x3c);
  FUN_0c0761d8(unaff_r7 + 0x4c);
  FUN_0c35d024(unaff_r7 + 0x58);
  return;
code_r0x0c36aa88:
  http_connect(unaff_r7 + 0x508);
  goto LAB_0c36a8d6;
LAB_0c36afb2:
  iVar5 = FUN_0c06f508();
  for (iVar5 = *(int *)(iVar5 + 8); iVar5 < 2; iVar5 = iVar5 + 1) {
    healthOxygenSpO2(*(undefined4 *)(unaff_r7 + 0x48),iVar21,piVar20[iVar5],
                     *(undefined4 *)(unaff_r7 + 0x1c));
  }
LAB_0c36aec4:
  FUN_0c14c22c(*(undefined4 *)(unaff_r7 + 0x48));
  page_setting_ephemeris_sub(iVar8);
  FUN_0c06a1e0(iVar21);
LAB_0c36a964:
  max_width(0x200d59f0);
  iVar21 = 0x2c713a4d;
  max_width(0x200d59fc);
  max_width(0x200d5a08);
  FUN_0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb);
  FUN_0c078bfa(unaff_r4 + 0x3c);
  unaff_r11 = *(int **)(unaff_r4 + 0x58);
  iVar5 = *(int *)(unaff_r4 + 0x28);
  piVar7 = *(int **)(unaff_r4 + 0x54);
  do {
    piVar20 = piVar7;
    if (unaff_r11 == piVar20) break;
    iVar8 = func_0x0c434c78(*piVar20,iVar5);
    piVar7 = piVar20 + 1;
  } while (iVar8 != 0);
  if (piVar20 == *(int **)(unaff_r4 + 0x58)) {
    unaff_r5 = FUN_0c071170(0x130);
    func_0x0c4349f0(unaff_r5,iVar5,0x130);
    if ((*(int *)(iVar5 + 300) != 0) && (*(int *)(iVar5 + 0x128) != 0)) {
      uVar4 = FUN_0c071170(*(int *)(iVar5 + 0x128) * 0x50);
      *(undefined4 *)(unaff_r5 + 300) = uVar4;
      func_0x0c4349f0(uVar4,*(undefined4 *)(iVar5 + 300),*(int *)(iVar5 + 0x128) * 0x50);
    }
    piVar7 = *(int **)(unaff_r4 + 0x58);
    if (piVar7 < *(int **)(unaff_r4 + 0x5c)) {
      if (piVar7 != (int *)0x0) {
        *piVar7 = unaff_r5;
      }
      *(int **)(unaff_r4 + 0x58) = piVar7 + 1;
    }
    else {
      iVar5 = *(int *)(unaff_r4 + 0x54);
      uVar13 = ((int)piVar7 - iVar5 >> 2) + 1;
      if (0x3fffffff < uVar13) {
        do {
          uVar24 = FUN_0c064b80();
          do {
            uVar13 = (int)((ulonglong)uVar24 >> 0x20) - iVar5;
            if (uVar13 < 0x7fffffc1) {
              uVar13 = ((int)uVar13 >> 5) << 1;
              if (uVar13 < (uint)uVar24) {
                uVar13 = (uint)uVar24;
              }
            }
            else {
              uVar13 = 0x7ffffff;
            }
            FUN_0c471028(unaff_r7 + 0x908,uVar13);
            iVar5 = *(int *)(unaff_r7 + 0x910);
            if (iVar5 != 0) {
              FUN_0c469766(iVar5,unaff_r7 + 0xd08);
            }
            iVar11 = *(int *)(unaff_r4 + 0x118);
            iVar8 = *(int *)(unaff_r4 + 0x11c);
            *(int *)(unaff_r7 + 0x910) = iVar5 + 0x20;
            while (iVar6 = *(int *)(unaff_r7 + 0x90c), iVar11 != iVar8) {
              iVar6 = iVar6 + -0x20;
              *(int *)(unaff_r7 + 0x2c) = iVar8 + -0x20;
              FUN_0c469766(iVar6);
              iVar8 = *(int *)(unaff_r7 + 0x2c);
              *(int *)(unaff_r7 + 0x90c) = iVar6;
            }
            uVar4 = *(undefined4 *)(unaff_r4 + 0x11c);
            iVar8 = *(int *)(unaff_r4 + 0x118);
            *(int *)(unaff_r4 + 0x11c) = iVar5 + 0x20;
            *(undefined4 *)(unaff_r7 + 0x910) = uVar4;
            iVar5 = *(int *)(unaff_r4 + 0x120);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x914);
            *(int *)(unaff_r4 + 0x118) = iVar6;
            *(int *)(unaff_r7 + 0x90c) = iVar8;
            *(undefined4 *)(unaff_r4 + 0x120) = uVar4;
            *(int *)(unaff_r7 + 0x914) = iVar5;
            *(int *)(unaff_r7 + 0x908) = iVar8;
            while (*(int *)(unaff_r7 + 0x910) != iVar8) {
              *(int *)(unaff_r7 + 0x910) = *(int *)(unaff_r7 + 0x910) + -0x20;
              FUN_0c4697da();
            }
            if (iVar8 != 0) {
              FUN_0c4908d4(iVar8,iVar5 - iVar8);
            }
LAB_0c369d86:
            FUN_0c4697da(unaff_r7 + 0xd08);
            FUN_0c094f70(iVar21);
            iVar5 = FUN_0c09ba60(unaff_r4 + 0xd8);
            if (iVar5 == 0) goto LAB_0c369ca2;
            FUN_0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273);
            uVar4 = 0x273;
LAB_0c369dc4:
            uVar24 = FUN_0c064b8a(0x2c71199a,uVar4,0);
LAB_0c369dca:
            iVar5 = *(int *)(unaff_r4 + 0x118);
            uVar13 = ((int)uVar24 - iVar5 >> 5) + 1;
            uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),uVar13);
          } while (uVar13 < 0x8000000);
        } while( true );
      }
      uVar9 = (int)*(int **)(unaff_r4 + 0x5c) - iVar5;
      if (uVar9 < 0x7ffffff9) {
        uVar9 = ((int)uVar9 >> 2) << 1;
        if (uVar9 < uVar13) {
          uVar9 = uVar13;
        }
      }
      else {
        uVar9 = 0x3fffffff;
      }
      FUN_0c187df8(unaff_r7 + 0xd08,uVar9);
      if (*(int **)(unaff_r7 + 0xd10) != (int *)0x0) {
        **(int **)(unaff_r7 + 0xd10) = unaff_r5;
      }
      *(int *)(unaff_r7 + 0xd10) = *(int *)(unaff_r7 + 0xd10) + 4;
      FUN_0c187582(unaff_r4 + 0x54,unaff_r7 + 0xd08);
      FUN_0c18755e(unaff_r7 + 0xd08);
    }
  }
  else {
    if (*(int *)(*piVar20 + 300) != 0) {
      FUN_0c070790();
    }
    func_0x0c4349f0(*piVar20,iVar5,0x130);
    if ((*(int *)(iVar5 + 300) != 0) && (*(int *)(iVar5 + 0x128) != 0)) {
      uVar4 = FUN_0c071170(*(int *)(iVar5 + 0x128) * 0x50);
      *(undefined4 *)(*piVar20 + 300) = uVar4;
      func_0x0c4349f0(*(undefined4 *)(*piVar20 + 300),*(undefined4 *)(iVar5 + 300),
                      *(int *)(iVar5 + 0x128) * 0x50);
    }
  }
  checkImageType(unaff_r4);
  FUN_0c03cc28(unaff_r4 + 0x3c);
  func_0x0c434888();
  FUN_0c0781a8(unaff_r7 + 0xd08);
  FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
  FUN_0c0761d8(unaff_r7 + 0xd08);
  FUN_0c35e5e0(1,0x2c714587,0x2c713a4d,0x1ff);
  goto LAB_0c36a54a;
code_r0x0c36ad5a:
  healthCalorie(0x200d59f0,unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x10));
  FUN_0c06a0ec(iVar21,0x2c7144ef,unaff_r7 + 0xd08,iVar5);
  FUN_0c06a0ec(iVar21,0x2c714513,unaff_r7 + 0xd08,iVar5);
  transform_height(iVar21,piVar20,iVar5);
  FUN_0c06a0ec(iVar21,0x2c714532);
  FUN_0c14ad84(piVar7,piVar20);
  iVar11 = FUN_0c06f508();
  iVar6 = *(int *)(unaff_r7 + 0x24) - *(int *)(iVar11 + 8);
  iVar11 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar6 * 8) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(iVar11 + iVar6 * 8 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
  goto LAB_0c36aadc;
code_r0x0c3ea754:
  while( true ) {
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    FUN_0c109cd2(unaff_r4,0xfffffffe,piVar20,iVar5);
    iVar5 = iVar5 + (uint)((int *)0xfffffffe < piVar20);
    if (0x200d5a17 < (int)piVar20) break;
    FUN_0c109120(unaff_r4,0,5);
    uVar24 = FUN_0c48606c(*piVar7,piVar7[1]);
    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
    FUN_0c107232(unaff_r4,uVar4,(int)uVar24,uVar4);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c69f4cf);
    uVar24 = FUN_0c486028(piVar7[2]);
    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
    FUN_0c107232(unaff_r4,uVar4,(int)uVar24,uVar4);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar24 = FUN_0c486028(piVar7[3]);
    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
    FUN_0c107232(unaff_r4,uVar4,(int)uVar24,uVar4);
    FUN_0c1097be(unaff_r4,0xfffffffe,unaff_r11);
    uVar24 = FUN_0c486028(piVar7[4]);
    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
    FUN_0c107232(unaff_r4,uVar4,(int)uVar24,uVar4);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar24 = FUN_0c486028(piVar7[5]);
    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
    FUN_0c107232(unaff_r4,uVar4,(int)uVar24,uVar4);
    piVar7 = piVar7 + 6;
    piVar20 = (int *)((int)piVar20 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar17 = piVar20;
    FUN_0c107232(unaff_r4);
    FUN_0c1097be(unaff_r4,0xfffffffe,unaff_r11);
    uVar24 = FUN_0c486028(piVar7[-6]);
    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
    FUN_0c107232(unaff_r4,uVar4,(int)uVar24,uVar4);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x200d5a18);
    uVar24 = FUN_0c486028(piVar7[-5]);
    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
    FUN_0c107232(unaff_r4,uVar4,(int)uVar24,uVar4);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar24 = FUN_0c486028(piVar7[-4]);
    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
    FUN_0c107232(unaff_r4,uVar4,(int)uVar24,uVar4);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar24 = FUN_0c486028(piVar7[-3]);
    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
    FUN_0c107232(unaff_r4,uVar4,(int)uVar24,uVar4);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    uVar24 = FUN_0c486004(piVar7[-2]);
    uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
    FUN_0c107232(unaff_r4,uVar4,(int)uVar24,uVar4);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c79939c);
    FUN_0c109cd2(unaff_r4,0xfffffffe,piVar17,iVar5);
    piVar20 = (int *)((int)piVar17 + 1);
    iVar5 = iVar5 + (uint)((int *)0xfffffffe < piVar17);
    iVar11 = *(int *)(unaff_r7 + 4);
    piVar19 = piVar7;
FUN_0c3ea84c:
    piVar7 = piVar19 + 8;
    if (iVar11 <= (int)piVar17) break;
    FUN_0c109120(unaff_r4,0,6);
    iVar21 = *piVar19;
    iVar8 = piVar19[1];
code_r0x0c3ea864:
    FUN_0c48606c(iVar21,iVar8);
  }
code_r0x0c3ea690:
  FUN_0c0fa1a0(unaff_r4,*(int *)(unaff_r4 + 0xc) + -0x40,0);
  FUN_0c0ffd16(unaff_r4);
  return;
}


