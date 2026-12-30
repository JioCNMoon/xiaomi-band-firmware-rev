// FUN_0c45f106 @ 0xc45f106  (thumb)

int FUN_0c45f106(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4,
                uint *param_5)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r4;
  uint *puVar12;
  uint *puVar13;
  int unaff_r5;
  int iVar14;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined1 *unaff_r10;
  int iVar15;
  undefined4 *puVar16;
  uint unaff_r11;
  undefined *puVar17;
  uint *puVar18;
  uint *puVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint uStack_60;
  undefined *puStack_5c;
  uint uStack_58;
  int iStack_50;
  undefined *puStack_4c;
  uint *puStack_48;
  undefined *puStack_44;
  uint *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  uint *puStack_24;
  
  *unaff_r4 = unaff_r9;
  *param_4 = param_3;
  uVar9 = (uint)*(ushort *)(unaff_r10 + 0x82);
  if (*(ushort *)(unaff_r10 + 0x84) < uVar9) {
    *unaff_r10 = 0;
    puVar12 = *(uint **)(unaff_r8 + 0x498);
    bRam20110b54 = 0;
    FUN_0c4599b0();
    uVar5 = FUN_0c125c38(0x2cb9bbd8);
    unaff_r11 = 0;
    *(undefined4 *)(unaff_r8 + 0x4a8) = uVar5;
    FUN_0c130d20(6,0x2cb9bbe8,0x2cb9b838,0x2cd20ec8);
    iVar6 = FUN_0c45b1a4();
    if (iVar6 == 0) goto LAB_0c45f152;
LAB_0c45f628:
    unaff_r7[3] = iVar6;
    iVar14 = FUN_0c459b60();
    iVar6 = unaff_r7[3];
    if (iVar14 != 2) goto LAB_0c45f152;
    if (*(int *)(unaff_r8 + 0x494) != 0) goto joined_r0x0c45f15e;
LAB_0c45f6aa:
    FUN_0c130d20(3,0x2cb9b820,0x2cb8629c,0x2cd20ec8);
    *(undefined4 *)(unaff_r8 + 0x498) = 0;
  }
  else {
    puVar12 = *(uint **)(unaff_r8 + 0x498);
    uVar22 = FUN_0c4599b0();
    puVar13 = param_5;
    iVar6 = (int)((ulonglong)uVar22 >> 0x20);
    uVar5 = (undefined4)uVar22;
    puVar18 = (uint *)register0x00000054;
    switch(unaff_r11) {
    case 0:
      puStack_24 = (uint *)(uint)*(ushort *)(unaff_r7 + 9);
      puStack_48 = (uint *)0x2cd2da08;
      uStack_34 = 0x11;
      puStack_3c = (uint *)&UNK_0c45f550;
      uStack_38 = uVar9;
      FUN_0c130d20(6,0x2cb890b8,0x2cbc5fe8,0x2cd2da1c);
      puStack_44 = &UNK_0c45f550;
      puStack_48 = (uint *)uVar9;
      FUN_0c130d20(6,0x2cbc6098,0x2cbc5fe8,0x2cd2da1c);
      uStack_30 = *puVar13;
      if ((int)uStack_30 < 1) {
        iVar6 = async_complete_screen_state_change(uStack_30 & 0xffff,0x10);
        if (iVar6 == 0) {
          return -1;
        }
      }
      else {
        iVar6 = 0;
        iVar14 = 0;
        do {
          puStack_44 = *(undefined **)(puVar13[1] + iVar6 + 8);
          puStack_48 = *(uint **)(puVar13[1] + iVar6 + 4);
          FUN_0c130d20(6,0x2cbc60ac,0x2cbc5fe8,0x2cd2da1c);
          uStack_30 = *puVar13;
          iVar14 = iVar14 + 1;
          iVar6 = iVar6 + 0xc;
        } while (iVar14 < (int)uStack_30);
        iVar6 = async_complete_screen_state_change(uStack_30 & 0xffff,0x10);
        if (iVar6 == 0) {
          return -1;
        }
        if (0 < (int)uStack_30) {
          iVar14 = 0;
          uVar9 = puVar13[1];
          do {
            puVar16 = (undefined4 *)(iVar6 + iVar14 * 4);
            puVar11 = (undefined4 *)(iVar14 * 3 + uVar9);
            uVar5 = puVar11[1];
            uVar10 = puVar11[2];
            *puVar16 = *puVar11;
            puVar16[1] = uVar5;
            puVar16[2] = uVar10;
            *(undefined4 *)(iVar6 + 0xc + iVar14 * 4) = 0;
            iVar14 = iVar14 + 4;
          } while (uStack_30 * 4 != iVar14);
        }
      }
      puStack_48 = &uStack_30;
      iStack_2c = iVar6;
      iVar14 = (**(code **)(iRam20118cb8 + 0x14))
                         (uStack_34,*(code **)(iRam20118cb8 + 0x14),uStack_38,puStack_3c);
      if (iVar14 == 0) {
        FUN_0c130d20(6,0x2cbc60c8,0x2cbc5fe8,0x2cd2da1c);
      }
      else {
        FUN_0c130d20(6,0x2cbc60fc,0x2cbc5fe8,0x2cd2da1c);
      }
      aod_alarm_cb(iVar6);
      return iVar14;
    case 1:
      puVar12[10] = (uint)puVar12;
      uRam0000003d = 0x11;
      puVar12[0xb] = 0x11;
      puRam00000039 = puVar12;
      uVar5 = func_0x0c4c85b0(iVar6);
      uVar5 = FUN_0c78b030(&stack0xffffffe0,8,iVar6,uVar5);
      iVar6 = FUN_0c78b2e4(0x2cbc62fc,0,uVar5,0);
      if (iVar6 != 0) {
        iStack_28 = iVar6;
        FUN_0c130d20(3,0x2cbc630c,0x2cbc5fe8,0x2cd2d964);
        FUN_0c78b00c(uVar5);
        return iVar6;
      }
      FUN_0c78b00c(uVar5);
      return 0;
    case 2:
    case 3:
    case 4:
      *(undefined4 *)(iVar6 + 0x20) = uVar5;
      *(uint **)(iVar6 + 0x18) = puVar12;
      puVar19 = &uStack_60;
      puVar18 = &uStack_60;
      puVar17 = &UNK_0c45f550;
      unaff_r7 = &iStack_50;
      uStack_58 = *param_5;
      puStack_5c = &UNK_0c45f550;
      uStack_60 = uVar9;
      puStack_44 = (undefined *)uVar5;
      puStack_24 = puVar12;
      FUN_0c130d20(6,0x2cbc6264,0x2cbc5fe8,0x2cd2d990);
      if ((int)*puVar13 < 1) {
        puVar12 = &uStack_30;
      }
      else {
        puStack_3c = &uStack_30;
        unaff_r5 = 0;
        puStack_4c = &UNK_0c45f550;
        unaff_r9 = 0x2cd2d990;
        unaff_r8 = 0x2cbc5fe8;
        unaff_r10 = (undefined1 *)0x2cbc6284;
        puStack_48 = (uint *)uVar9;
        do {
          while( true ) {
            iVar6 = puVar13[1] + unaff_r5 * 0x20;
            puVar18[1] = *(uint *)(iVar6 + 8);
            *puVar18 = *(undefined4 *)(iVar6 + 4);
            FUN_0c130d20(6,unaff_r10,unaff_r8,unaff_r9);
            unaff_r6 = unaff_r5 * 0x20;
            iVar6 = puVar13[1] + unaff_r6;
            cVar1 = *(char *)(iVar6 + 0x10);
            if (cVar1 == '\x01') {
              *puVar18 = (uint)*(byte *)(iVar6 + 0x18);
              uVar22 = 0x2cbc62a400000006;
              puVar12 = puVar13;
FUN_0c51f71c:
              FUN_0c130d20((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
              iVar6 = puVar12[1] + unaff_r6;
              puVar13 = puVar12;
            }
            else if (cVar1 == '\x02') {
              uVar22 = _fusion_center_update_device
                                 (*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c));
              *(undefined8 *)puVar18 = uVar22;
              FUN_0c130d20(6,0x2cbc62c0,unaff_r8,unaff_r9);
              iVar6 = puVar13[1] + unaff_r6;
            }
            else if (cVar1 == '\x03') {
              *puVar18 = *(undefined4 *)(iVar6 + 0x18);
              FUN_0c130d20(6,0x2cbc62e0,unaff_r8,unaff_r9);
              iVar6 = puVar13[1] + unaff_r6;
            }
            iVar14 = *(int *)(iVar6 + 4);
            iVar6 = FUN_0c603830();
            if (iVar14 == *(int *)(iVar6 + 0x80)) break;
            iVar14 = *(int *)(puVar13[1] + unaff_r6 + 4);
            iVar6 = FUN_0c603830();
            if (iVar14 == *(int *)(iVar6 + 0x98)) {
              unaff_r7[4] = *(int *)(puVar13[1] + unaff_r6 + 8);
              iVar6 = FUN_0c603830();
              if (unaff_r7[4] == *(int *)(iVar6 + 0xac)) {
                if (*(char *)(puVar13[1] + unaff_r6 + 0x18) == '\0') {
                  uVar5 = 1;
                  puVar12 = puVar13;
FUN_0c51f796:
                  FUN_0c9e0c9c(uVar5);
                  puVar13 = puVar12;
                }
                else {
                  FUN_0c9e0c9c(0);
                }
              }
            }
code_r0x0c51f668:
            unaff_r5 = unaff_r5 + 1;
            puVar19 = puVar18;
            if ((int)*puVar13 <= unaff_r5) goto code_r0x0c51f6e8;
          }
          iVar14 = *(int *)(puVar13[1] + unaff_r6 + 8);
          iVar6 = FUN_0c603830();
          if (iVar14 == *(int *)(iVar6 + 0x8c)) {
            *(undefined1 *)(unaff_r7 + 8) = *(undefined1 *)(puVar13[1] + unaff_r6 + 0x18);
            scrollbar_invalidate(4,*(undefined4 *)unaff_r7[5],((undefined4 *)unaff_r7[5])[1]);
            goto code_r0x0c51f668;
          }
          iVar14 = *(int *)(puVar13[1] + unaff_r6 + 8);
          iVar6 = FUN_0c603830();
          if (iVar14 != *(int *)(iVar6 + 0x90)) goto code_r0x0c51f668;
          unaff_r5 = unaff_r5 + 1;
          FUN_0c9dcf34(*(undefined1 *)(puVar13[1] + unaff_r6 + 0x18));
          puVar19 = puVar18;
        } while (unaff_r5 < (int)*puVar13);
code_r0x0c51f6e8:
        puVar17 = (undefined *)unaff_r7[1];
        uVar9 = unaff_r7[2];
        puVar12 = (uint *)unaff_r7[5];
      }
      unaff_r7[9] = (int)(unaff_r7 + 7);
      *puVar19 = (uint)puVar12;
      unaff_r7[8] = 0;
      iVar6 = (**(code **)(iRam20118cb8 + 4))
                        (unaff_r7[3],*(code **)(iRam20118cb8 + 4),uVar9,puVar17);
      return iVar6;
    case 5:
      goto FUN_0c51f796;
    case 6:
      goto FUN_0c51f71c;
    }
    iVar6 = FUN_0c45b1a4();
    if (iVar6 != 0) goto LAB_0c45f628;
LAB_0c45f152:
    iVar6 = 0;
    if (*(int *)(unaff_r8 + 0x494) == 0) goto LAB_0c45f6aa;
joined_r0x0c45f15e:
    if (puVar12 == (uint *)0x0) {
      puVar12 = (uint *)func_0x0c4c8f30();
      uVar5 = func_0x0c4c9468(0x14);
      func_0x0c4c7bb8(puVar12,uVar5,0);
      func_0x0c4c8830(puVar12,*(undefined1 *)(unaff_r8 + 0x4c8),0);
      func_0x0c4c8628(puVar12,*(undefined4 *)(unaff_r8 + 0x4b4),*(undefined4 *)(unaff_r8 + 0x4b8));
      func_0x0c4c8420(puVar12,0x144);
      func_0x0c4c9188(puVar12,*(undefined1 *)(unaff_r8 + 0x4bc),*(undefined4 *)(unaff_r8 + 0x4c0),
                      *(undefined4 *)(unaff_r8 + 0x4c4));
      func_0x0c4c8bf8(puVar12,3);
      if (puVar12 == (uint *)0x0) {
        FUN_0c130d20(3,0x2cb9b800,0x2cb8629c,0x2cd20eb8);
        goto LAB_0c45f6aa;
      }
    }
    func_0x0c4c9490(puVar12,*(undefined4 *)(unaff_r8 + 0x4a8));
    if (iVar6 == 0) {
      func_0x0c4c91b0(puVar12,1);
    }
    else {
      func_0x0c4c8960(puVar12,1);
    }
    FUN_0c9882bc(puVar12);
    *(uint **)(unaff_r8 + 0x498) = puVar12;
    CheckRegActual(puVar12,0);
  }
  if ((bRam20110b54 < 2) || (bRam20110b54 - 5 < 2)) {
    unaff_r5 = 0;
    unaff_r6 = 0;
  }
  else if (unaff_r10[1] == '\0') {
    if (unaff_r10[0x41] == '\0') goto LAB_0c45f44a;
    unaff_r6 = FUN_0c125c38(0x2cb9bc5c);
    FUN_0c45afb8();
  }
  else if (unaff_r10[0x41] == '\0') {
    unaff_r5 = FUN_0c125c38(0x2cb9bc70);
    FUN_0c45afb8();
  }
  else {
LAB_0c45f44a:
    FUN_0c45afb8();
    FUN_0c45afb8();
  }
  func_0x0c4c8980(0x20110ab0,0,0x40);
  uVar5 = FUN_0c459714(unaff_r6);
  FUN_0c45972c(0x20110ab0,0x40,unaff_r6,uVar5);
  iVar6 = FUN_0c130b48(0x20110ab0,0x20110af0,0x40);
  if (iVar6 == 0) {
    if (1 < bRam20110b54 - 2) goto LAB_0c45f87e;
  }
  else {
    func_0x0c4c8980(0x20110af0,0,0x40);
    uVar5 = FUN_0c459714(0x20110ab0);
    FUN_0c45972c(0x20110af0,0x40,0x20110ab0,uVar5);
LAB_0c45f87e:
    iVar6 = FUN_0c45e4dc(unaff_r8 + 0x534,unaff_r6);
    *(int *)(unaff_r8 + 0x538) = iVar6;
    if (iVar6 != 0) {
      EsdRegAddr(iVar6,0);
    }
  }
  if (unaff_r11 < 2) {
    uRam200d0ff8 = 0;
  }
  func_0x0c4c8980(0x20110a30,0,0x40);
  uVar5 = FUN_0c459714(unaff_r5);
  FUN_0c45972c(0x20110a30,0x40,unaff_r5,uVar5);
  iVar6 = FUN_0c130b48(0x20110a30,0x20110a70,0x40);
  if (iVar6 == 0) {
    if (1 < bRam20110b54 - 2) goto LAB_0c45f846;
  }
  else {
    func_0x0c4c8980(0x20110a70,0,0x40);
    uVar5 = FUN_0c459714(0x20110a30);
    FUN_0c45972c(0x20110a70,0x40,0x20110a30,uVar5);
LAB_0c45f846:
    iVar6 = FUN_0c45e4dc(unaff_r8 + 0x5d4,unaff_r5);
    *(int *)(unaff_r8 + 0x5d8) = iVar6;
    if (iVar6 != 0) {
      EntrySource(iVar6,0);
    }
  }
  bVar21 = unaff_r11 != 0;
  bVar20 = unaff_r11 == 1;
  if (1 < unaff_r11) {
    bVar21 = unaff_r11 != 5;
    bVar20 = unaff_r11 == 6;
  }
  uVar9 = (uint)(!bVar21 || bVar20);
  unaff_r7[1] = uVar9;
  if (!bVar21 || bVar20) {
    iVar6 = unaff_r8 + 0x3c;
    *unaff_r7 = unaff_r8;
    iVar14 = 0;
LAB_0c45f9a6:
    do {
      iVar15 = *(int *)(unaff_r8 + 0x38);
      iVar7 = *(int *)(unaff_r8 + 0x48);
      *(undefined1 *)(unaff_r8 + 0x4e) = 0x4c;
      if (iVar14 == 2) {
        iVar8 = 0x2cd20e70;
        *(undefined4 *)(unaff_r8 + 0x48) = 0x2cd20e70;
        unaff_r7[3] = 0;
LAB_0c45fa10:
        if (*(int *)(unaff_r8 + 0x34) != 0) {
          if (iVar15 != 0) {
            func_0x0c4c7fa0(iVar15,iVar8);
            *(int *)(unaff_r8 + 0x48) = iVar7;
LAB_0c45fa28:
            func_0x0c4c7d88(iVar15,*(undefined1 *)(unaff_r8 + 0x4e),0);
            if (iVar14 != 4) {
              FUN_0c9882bc(iVar15);
              if (unaff_r7[3] != 0) goto LAB_0c45f9d8;
LAB_0c45f9e4:
              func_0x0c4c91b0(iVar15,2);
              goto LAB_0c45f9ec;
            }
LAB_0c45fa98:
            iVar14 = FUN_0c480e1c();
            if ((iVar14 == 0) || (iVar14 = FUN_0c9f67f8(), iVar14 != 0)) {
              iVar14 = FUN_0c9f67dc();
              if (iVar14 != 0) {
                iVar14 = FUN_0c9a9390();
                if (iVar14 == 0) {
                  func_0x0c4c7d08(iVar15,0xff,0);
                  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
                  *(undefined1 *)((int)unaff_r7 + 0x12) = 0xff;
                  func_0x0c4c85c8(iVar15,unaff_r7[4],0);
                }
                else {
                  func_0x0c4c7d08(iVar15,0xff,0);
                  *(undefined2 *)(unaff_r7 + 5) = 0x84ff;
                  *(undefined1 *)((int)unaff_r7 + 0x16) = 0xd;
                  func_0x0c4c85c8(iVar15,unaff_r7[5],0);
                }
                goto LAB_0c45fad8;
              }
              func_0x0c4c8960(iVar15,1);
              FUN_0c9882bc(iVar15);
              func_0x0c4c91b0(iVar15,2);
LAB_0c45fb6a:
              FUN_0c9f67dc();
            }
            else {
              FUN_0c480f48(iVar15);
              FUN_0c480e9c();
LAB_0c45fad8:
              FUN_0c9882bc(iVar15);
              if (unaff_r7[3] == 0) {
                func_0x0c4c91b0(iVar15,2);
                goto LAB_0c45fb6a;
              }
              if (*(char *)(unaff_r8 + 0x4f) == '\0') {
                func_0x0c4c8960(iVar15,2);
                func_0x0c4c83f0(iVar15,&UNK_0c51dad9,0,0);
              }
              else {
                func_0x0c4c91b0(iVar15,2);
              }
              iVar14 = FUN_0c31ae94(0x2cb72514,0);
              if ((iVar14 == 0) || (unaff_r11 == 0)) {
                func_0x0c4c91b0(iVar15,2);
                iVar14 = FUN_0c9f67dc();
              }
              else {
                iVar14 = FUN_0c9f67dc();
              }
              if (iVar14 != 0) {
                func_0x0c4c91b0(iVar15,2);
              }
            }
            *(int *)(unaff_r8 + 0x38) = iVar15;
            iVar14 = 5;
            iVar6 = iVar6 + 0xa0;
            unaff_r8 = unaff_r8 + 0xa0;
            goto LAB_0c45f9a6;
          }
          iVar15 = func_0x0c4c8d58(*(int *)(unaff_r8 + 0x34),0);
          if (iVar15 != 0) {
            func_0x0c4c7bf0(iVar15,(int)*(short *)(unaff_r8 + 0x4c));
            func_0x0c4c9188(iVar15,*(undefined1 *)(unaff_r8 + 0x54),*(undefined4 *)(unaff_r8 + 0x58)
                            ,*(undefined4 *)(unaff_r8 + 0x5c));
            func_0x0c4c7fa0(iVar15,*(undefined4 *)(unaff_r8 + 0x48));
            *(int *)(unaff_r8 + 0x48) = iVar7;
            if (iVar14 == 3) {
              uVar4 = 2;
            }
            else {
              if (iVar14 != 2) {
                *(char *)(unaff_r8 + 0x3c) = (char)iVar14;
                *(int *)(iVar15 + 0x18) = iVar6;
                goto LAB_0c45fa28;
              }
              uVar4 = 3;
            }
            *(undefined1 *)(unaff_r8 + 0x3c) = uVar4;
            *(int *)(iVar15 + 0x18) = iVar6;
            func_0x0c4c7d88(iVar15,*(undefined1 *)(unaff_r8 + 0x4e),0);
            FUN_0c9882bc(iVar15);
            if ((unaff_r7[3] == 0) || (*(char *)(unaff_r8 + 0x4f) != '\0')) {
              func_0x0c4c91b0(iVar15,2);
            }
            else {
              unaff_r7[3] = 0;
              func_0x0c4c8960(iVar15,2);
              func_0x0c4c83f0(iVar15,&UNK_0c51dad9,unaff_r7[3]);
            }
            FUN_0c9f67dc();
            iVar14 = iVar14 + 1;
            *(int *)(unaff_r8 + 0x38) = iVar15;
            iVar6 = iVar6 + 0xa0;
            unaff_r8 = unaff_r8 + 0xa0;
            goto LAB_0c45f9a6;
          }
          FUN_0c130d20(3,0x2cb9bc88,0x2cb8629c,0x2cd20e64);
        }
        *(int *)(unaff_r8 + 0x48) = iVar7;
LAB_0c45fb36:
        FUN_0c130d20(3,0x2cb9bc88,0x2cb8629c,0x2cd20e8c);
        iVar15 = 0;
      }
      else {
        if (iVar7 != 0) {
          unaff_r7[3] = unaff_r7[1];
          iVar8 = iVar7;
          goto LAB_0c45fa10;
        }
        if (iVar15 == 0) goto LAB_0c45fb36;
        func_0x0c4c7d88(iVar15,0x4c,0);
        if (iVar14 == 4) {
          unaff_r7[3] = unaff_r7[1];
          goto LAB_0c45fa98;
        }
        FUN_0c9882bc(iVar15);
LAB_0c45f9d8:
        if (*(char *)(unaff_r8 + 0x4f) != '\0') goto LAB_0c45f9e4;
        func_0x0c4c8960(iVar15,2);
        func_0x0c4c83f0(iVar15,&UNK_0c51dad9,0,0);
LAB_0c45f9ec:
        FUN_0c9f67dc();
      }
      iVar14 = iVar14 + 1;
      *(int *)(unaff_r8 + 0x38) = iVar15;
      iVar6 = iVar6 + 0xa0;
      unaff_r8 = unaff_r8 + 0xa0;
    } while (iVar14 != 6);
    iVar6 = *unaff_r7;
  }
  else {
    *unaff_r7 = unaff_r8;
    unaff_r7[1] = (int)unaff_r10;
    iVar6 = unaff_r8 + 0x3c;
LAB_0c45f240:
    do {
      while( true ) {
        iVar14 = *(int *)(unaff_r8 + 0x38);
        iVar15 = *(int *)(unaff_r8 + 0x48);
        if (unaff_r11 == 2) break;
        bVar20 = unaff_r11 - 3 < 2;
        if (bVar20) {
          *(undefined1 *)(unaff_r8 + 0x4e) = 0xff;
        }
        bVar21 = bVar20;
        if (uVar9 == 2) goto LAB_0c45f3f6;
LAB_0c45f26a:
        if (iVar15 != 0) {
          iVar8 = *(int *)(unaff_r8 + 0x34);
          unaff_r7[3] = 1;
          iVar7 = iVar15;
          goto joined_r0x0c45f4a2;
        }
        if (iVar14 == 0) goto LAB_0c45f4a8;
        func_0x0c4c7d88(iVar14,*(undefined1 *)(unaff_r8 + 0x4e),0);
        if (uVar9 != 4) {
          FUN_0c9882bc(iVar14);
LAB_0c45f290:
          if (*(char *)(unaff_r8 + 0x4f) != '\0') goto LAB_0c45f29c;
          func_0x0c4c8960(iVar14,2);
          func_0x0c4c83f0(iVar14,&UNK_0c51dad9,0,0);
          goto LAB_0c45f2a4;
        }
        unaff_r7[3] = 1;
LAB_0c45f4bc:
        iVar15 = FUN_0c480e1c();
        if ((iVar15 == 0) || (iVar15 = FUN_0c9f67f8(), iVar15 != 0)) {
          iVar15 = FUN_0c9f67dc();
          if (iVar15 != 0) {
            iVar15 = FUN_0c9a9390();
            if (iVar15 == 0) {
              func_0x0c4c7d08(iVar14,0xff,0);
              *(undefined2 *)(unaff_r7 + 4) = 0xffff;
              *(undefined1 *)((int)unaff_r7 + 0x12) = 0xff;
              func_0x0c4c85c8(iVar14,unaff_r7[4],0);
            }
            else {
              func_0x0c4c7d08(iVar14,0xff,0);
              *(undefined2 *)(unaff_r7 + 5) = 0x84ff;
              *(undefined1 *)((int)unaff_r7 + 0x16) = 0xd;
              func_0x0c4c85c8(iVar14,unaff_r7[5],0);
            }
            goto LAB_0c45f4fc;
          }
          func_0x0c4c8960(iVar14,1);
          FUN_0c9882bc(iVar14);
          func_0x0c4c91b0(iVar14,2);
LAB_0c45f582:
          FUN_0c9f67dc();
        }
        else {
          FUN_0c480f48(iVar14);
          FUN_0c480e9c();
LAB_0c45f4fc:
          FUN_0c9882bc(iVar14);
          if (unaff_r7[3] == 0) {
            func_0x0c4c91b0(iVar14,2);
            goto LAB_0c45f582;
          }
          if (*(char *)(unaff_r8 + 0x4f) == '\0') {
            func_0x0c4c8960(iVar14,2);
            func_0x0c4c83f0(iVar14,&UNK_0c51dad9,0,0);
          }
          else {
            func_0x0c4c91b0(iVar14,2);
          }
          iVar15 = FUN_0c31ae94(0x2cb72514,0);
          if (iVar15 == 0) {
            func_0x0c4c91b0(iVar14,2);
          }
          iVar15 = FUN_0c9f67dc();
          if ((iVar15 != 0) && (!bVar21)) {
            func_0x0c4c91b0(iVar14,2);
          }
        }
        *(int *)(unaff_r8 + 0x38) = iVar14;
        uVar9 = 5;
        iVar6 = iVar6 + 0xa0;
        unaff_r8 = unaff_r8 + 0xa0;
      }
      bVar21 = true;
      bVar20 = true;
      *(undefined1 *)(unaff_r8 + 0x4e) = 0xff;
      if (uVar9 != 3) goto LAB_0c45f26a;
LAB_0c45f3f6:
      iVar8 = *(int *)(unaff_r8 + 0x34);
      *(undefined4 *)(unaff_r8 + 0x48) = 0x2cd20e70;
      iVar7 = 0x2cd20e70;
      unaff_r7[3] = 0;
      bVar21 = bVar20;
joined_r0x0c45f4a2:
      if (iVar8 == 0) {
        *(int *)(unaff_r8 + 0x48) = iVar15;
LAB_0c45f4a8:
        FUN_0c130d20(3,0x2cb9bc88,0x2cb8629c,0x2cd20e8c);
        iVar14 = 0;
      }
      else {
        if (iVar14 == 0) {
          iVar14 = func_0x0c4c8d58(iVar8,0);
          if (iVar14 == 0) {
            FUN_0c130d20(3,0x2cb9bc88,0x2cb8629c,0x2cd20e64);
            *(int *)(unaff_r8 + 0x48) = iVar15;
            goto LAB_0c45f4a8;
          }
          func_0x0c4c7bf0(iVar14,(int)*(short *)(unaff_r8 + 0x4c));
          func_0x0c4c9188(iVar14,*(undefined1 *)(unaff_r8 + 0x54),*(undefined4 *)(unaff_r8 + 0x58),
                          *(undefined4 *)(unaff_r8 + 0x5c));
          func_0x0c4c7fa0(iVar14,*(undefined4 *)(unaff_r8 + 0x48));
          *(int *)(unaff_r8 + 0x48) = iVar15;
          if (uVar9 == 3) {
            uVar4 = 2;
          }
          else {
            if (uVar9 != 2) {
              *(char *)(unaff_r8 + 0x3c) = (char)uVar9;
              *(int *)(iVar14 + 0x18) = iVar6;
              goto LAB_0c45f416;
            }
            uVar4 = 3;
          }
          *(undefined1 *)(unaff_r8 + 0x3c) = uVar4;
          *(int *)(iVar14 + 0x18) = iVar6;
          func_0x0c4c7d88(iVar14,*(undefined1 *)(unaff_r8 + 0x4e),0);
          FUN_0c9882bc(iVar14);
          if (unaff_r7[3] == 0) {
            func_0x0c4c91b0(iVar14,2);
          }
          else {
            if (*(char *)(unaff_r8 + 0x4f) != '\0') goto LAB_0c45f29c;
            unaff_r7[3] = 0;
            func_0x0c4c8960(iVar14,2);
            func_0x0c4c83f0(iVar14,&UNK_0c51dad9,unaff_r7[3]);
          }
          FUN_0c9f67dc();
          uVar9 = uVar9 + 1;
          *(int *)(unaff_r8 + 0x38) = iVar14;
          iVar6 = iVar6 + 0xa0;
          unaff_r8 = unaff_r8 + 0xa0;
          goto LAB_0c45f240;
        }
        func_0x0c4c7fa0(iVar14,iVar7);
        *(int *)(unaff_r8 + 0x48) = iVar15;
LAB_0c45f416:
        func_0x0c4c7d88(iVar14,*(undefined1 *)(unaff_r8 + 0x4e),0);
        if (uVar9 == 4) goto LAB_0c45f4bc;
        FUN_0c9882bc(iVar14);
        if (unaff_r7[3] != 0) goto LAB_0c45f290;
LAB_0c45f29c:
        func_0x0c4c91b0(iVar14,2);
LAB_0c45f2a4:
        FUN_0c9f67dc();
      }
      uVar9 = uVar9 + 1;
      *(int *)(unaff_r8 + 0x38) = iVar14;
      iVar6 = iVar6 + 0xa0;
      unaff_r8 = unaff_r8 + 0xa0;
    } while (uVar9 != 6);
    iVar6 = *unaff_r7;
    unaff_r10 = (undefined1 *)unaff_r7[1];
  }
  if (bRam20110b54 == 2) {
    func_0x0c4c91b0(*(undefined4 *)(iVar6 + 0x178),1);
    func_0x0c4c8960(*(undefined4 *)(iVar6 + 0x218),1);
  }
  else {
    func_0x0c4c8960();
    func_0x0c4c91b0(*(undefined4 *)(iVar6 + 0x218),1);
  }
  if (*(int *)unaff_r7[2] == 0) {
LAB_0c45f46a:
    if (*(short *)(unaff_r10 + 0x84) != 0) {
LAB_0c45f7d2:
      uVar5 = FUN_0c45efbc();
      uVar3 = *(ushort *)(unaff_r10 + 0x84);
      iVar14 = FUN_0c45efbc();
      *(uint *)(iVar6 + 0x6b4) = (uint)uVar3 - iVar14;
      uVar22 = FUN_0c67ddd8(uVar5);
      uVar23 = FUN_0c67ddd8((uint)uVar3);
      uVar22 = _fusion_center_update_image
                         ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40590000);
      uVar4 = FUN_0c67e45c();
      iVar14 = FUN_0c45e5b4(iVar6 + 0x674,unaff_r11,uVar4);
      *(int *)(iVar6 + 0x678) = iVar14;
      return iVar14;
    }
    if ((unaff_r11 < 2) || (unaff_r11 == 6)) goto LAB_0c45f480;
  }
  else {
    iVar14 = *(int *)(iVar6 + 0x358);
    if (iVar14 == 0) {
      FUN_0c130d20(3,0x2cb9bca8,0x2cb9b838,0x2cd20e50);
      goto LAB_0c45f46a;
    }
    iVar15 = FUN_0c459b60();
    if (iVar15 == 2) {
      sRam200d0ffa = FUN_0c459a58();
    }
    else {
      sRam200d0ffa = FUN_0c459700();
    }
    iVar15 = FUN_0c480e1c();
    iVar7 = FUN_0c9f67dc();
    if ((iVar15 != 0) || (iVar7 != 0)) {
      iVar15 = *(int *)(iVar6 + 0x2b8);
      if (iVar15 == 0) {
        FUN_0c130d20(3,0x2cb9bccc,0x2cb9b838,0x2cd20e50);
        goto LAB_0c45f46a;
      }
      iVar7 = FUN_0c459b60();
      if (iVar7 == 1) {
        func_0x0c4c91b0(iVar15,1);
      }
      else {
        func_0x0c4c8960(iVar15,1);
      }
    }
    if ((sRam200d0ffa != 0) || (2 < unaff_r11 - 2)) {
      func_0x0c4c7fa0(iVar14,0x2cb9bd14);
      if (cRam20110a28 == '\x04') {
        cRam20110a28 = '\0';
      }
      goto LAB_0c45f46a;
    }
    func_0x0c4c7fa0(iVar14,0x2cb9bcf4);
    if (cRam20110a28 == '\x04') {
      sVar2 = *(short *)(unaff_r10 + 0x84);
      cRam20110a28 = '\0';
    }
    else {
      sVar2 = *(short *)(unaff_r10 + 0x84);
    }
    if (sVar2 != 0) goto LAB_0c45f7d2;
  }
  if (1 < unaff_r11 - 4) {
    iVar14 = FUN_0c459b60();
    if (iVar14 != 1) {
      return iVar14;
    }
    if (*(short *)(unaff_r10 + 0x84) != 0) {
      return 1;
    }
    if (*(short *)(unaff_r10 + 0x82) != 0) {
      return 1;
    }
    iVar14 = FUN_0c45e5b4(iVar6 + 0x674,unaff_r11);
    *(int *)(iVar6 + 0x678) = iVar14;
    return iVar14;
  }
LAB_0c45f480:
  iVar14 = FUN_0c45e5b4(iVar6 + 0x674,unaff_r11,0);
  *(int *)(iVar6 + 0x678) = iVar14;
  return iVar14;
}


