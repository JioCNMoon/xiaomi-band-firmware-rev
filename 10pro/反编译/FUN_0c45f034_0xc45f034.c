// FUN_0c45f034 @ 0xc45f034  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c45f034(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  byte *pbVar17;
  int iVar18;
  ushort unaff_r6;
  byte *pbVar19;
  int *piVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 *puVar23;
  uint uVar24;
  undefined *puVar25;
  uint **ppuVar26;
  uint *puVar27;
  uint **ppuVar28;
  undefined4 uVar29;
  bool bVar30;
  bool bVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  uint uStack_c0;
  undefined *puStack_bc;
  uint uStack_b8;
  int iStack_b0;
  undefined *puStack_ac;
  uint *puStack_a8;
  undefined *puStack_a4;
  uint *puStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  uint *puStack_84;
  byte *pbStack_80;
  byte *pbStack_7c;
  int *piStack_78;
  uint *puStack_74;
  byte *pbStack_70;
  byte *pbStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  uint *puStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  byte *pbStack_4c;
  byte *pbStack_48;
  int iStack_40;
  byte *pbStack_3c;
  int *piStack_38;
  byte *pbStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  ppuVar26 = &puStack_60;
  iVar5 = FUN_0c45b168();
  if (iVar5 == 0) {
    if ((iRam20110b5c == 0) && (iRam20110b5c = func_0x0c4c7a40(0x8d4), iRam20110b5c == 0)) {
      iVar5 = FUN_0c130d20(3,0x2cb9bb1c,0x2cb9b838,0x2cd20ef0);
      return iVar5;
    }
    piStack_38 = (int *)0x20110b50;
    iRam20110b50 = iRam20110b5c;
    iVar5 = FUN_0c45b1b8();
  }
  else {
    if ((iRam20110b58 == 0) && (iRam20110b58 = func_0x0c4c7a40(0x8d4), iRam20110b58 == 0)) {
      iVar5 = FUN_0c130d20(3,0x2cb9baf0,0x2cb9b838,0x2cd20ef0);
      return iVar5;
    }
    piStack_38 = (int *)0x20110b50;
    iRam20110b50 = iRam20110b58;
    iVar5 = FUN_0c45b1cc();
  }
  if (iVar5 == 0) {
    return 0;
  }
  puVar6 = (uint *)FUN_0c459b60();
  pbVar7 = (byte *)FUN_0c4599b0();
  if (pbVar7 == (byte *)0x0) {
    return 0;
  }
  if ((puVar6 == (uint *)0x1) || (iVar8 = FUN_0c45b168(), iVar8 != 0)) {
    func_0x0c4c91b0(iVar5,0x10);
    if (*(int *)(*piStack_38 + 0x1c) != 0) {
      func_0x0c4c8960(*(int *)(*piStack_38 + 0x1c),1);
    }
  }
  else {
    func_0x0c4c8960(iVar5,0x10);
  }
  uStack_5c = FUN_0c459b74();
  pbVar19 = pbVar7 + 1;
  pbVar17 = pbVar7 + 0x41;
  uStack_50 = (uint)*(ushort *)(pbVar7 + 0x84);
  uStack_54 = (uint)*(ushort *)(pbVar7 + 0x82);
  uStack_58 = (uint)*pbVar7;
  puStack_60 = puVar6;
  pbStack_4c = pbVar19;
  pbStack_48 = pbVar17;
  FUN_0c130d20(3,0x2cb9bb44,0x2cb9b838,0x2cd20ef0);
  bRam20110b54 = *pbVar7;
  uVar24 = (uint)bRam20110b54;
  uVar14 = (uint)*(ushort *)(pbVar7 + 0x84);
  iVar5 = *piStack_38;
  if (uVar14 == 0xffff) {
    if ((cRam20110a1c == '\0') && (cRam20110a1c = '\x01', iRam20110b40 == 0)) {
      iRam20110b40 = func_0x0c4c7ed0(&UNK_0c52055d,500);
      *pbVar7 = 5;
      if (*(ushort *)(pbVar7 + 0x84) < *(ushort *)(pbVar7 + 0x82)) goto LAB_0c45f11a;
    }
    else {
      *pbVar7 = 5;
    }
    bRam20110b54 = 5;
    puVar6 = *(uint **)(iVar5 + 0x498);
    FUN_0c4599b0();
    uVar21 = FUN_0c125c38(0x2cb9bbb0);
    uVar24 = 5;
    *(undefined4 *)(iVar5 + 0x4a8) = uVar21;
LAB_0c45f148:
    pbVar9 = (byte *)FUN_0c45b1a4();
    if (pbVar9 == (byte *)0x0) goto LAB_0c45f152;
LAB_0c45f628:
    pbStack_34 = pbVar9;
    iVar8 = FUN_0c459b60();
    if (iVar8 != 2) goto LAB_0c45f152;
    pbVar9 = pbStack_34;
    if (*(int *)(iVar5 + 0x494) != 0) goto joined_r0x0c45f640;
LAB_0c45f6aa:
    FUN_0c130d20(3,0x2cb9b820,0x2cb8629c,0x2cd20ec8);
    *(undefined4 *)(iVar5 + 0x498) = 0;
  }
  else {
    uVar21 = 0;
    cRam20110a1c = '\0';
    if (iRam20110b40 != 0) {
      func_0x0c4c8c08();
      iRam20110b40 = 0;
      uRam20110a1e = 1;
      uVar14 = (uint)*(ushort *)(pbVar7 + 0x84);
    }
    uVar13 = (uint)*(ushort *)(pbVar7 + 0x82);
    if (uVar14 < uVar13) {
LAB_0c45f11a:
      *pbVar7 = 0;
      puVar6 = *(uint **)(iVar5 + 0x498);
      bRam20110b54 = 0;
      FUN_0c4599b0();
      uVar21 = FUN_0c125c38(0x2cb9bbd8);
      uVar24 = 0;
      *(undefined4 *)(iVar5 + 0x4a8) = uVar21;
      FUN_0c130d20(6,0x2cb9bbe8,0x2cb9b838,0x2cd20ec8);
      goto LAB_0c45f148;
    }
    puVar6 = *(uint **)(iVar5 + 0x498);
    uVar29 = 0xc45f543;
    uVar32 = FUN_0c4599b0();
    puVar16 = puStack_60;
    iVar8 = (int)((ulonglong)uVar32 >> 0x20);
    uVar11 = (undefined4)uVar32;
    piVar20 = &iStack_40;
    ppuVar28 = &puStack_60;
    switch(uVar24) {
    case 0:
      puStack_84 = (uint *)(uint)unaff_r6;
      pbStack_70 = (byte *)0x0;
      puStack_a8 = (uint *)0x2cd2da08;
      uStack_94 = 0x11;
      puStack_9c = (uint *)&UNK_0c45f550;
      uStack_98 = uVar13;
      pbStack_80 = pbVar17;
      pbStack_7c = pbVar19;
      piStack_78 = &iStack_40;
      puStack_74 = (uint *)iVar5;
      pbStack_6c = pbVar7;
      piStack_68 = (int *)uVar24;
      uStack_64 = uVar29;
      FUN_0c130d20(6,0x2cb890b8,0x2cbc5fe8,0x2cd2da1c);
      puStack_a4 = &UNK_0c45f550;
      puStack_a8 = (uint *)uVar13;
      FUN_0c130d20(6,0x2cbc6098,0x2cbc5fe8,0x2cd2da1c);
      uStack_90 = *puVar16;
      if ((int)uStack_90 < 1) {
        iVar5 = async_complete_screen_state_change(uStack_90 & 0xffff,0x10);
        if (iVar5 == 0) {
          return -1;
        }
      }
      else {
        iVar5 = 0;
        iVar8 = 0;
        do {
          puStack_a4 = *(undefined **)(puVar16[1] + iVar5 + 8);
          puStack_a8 = *(uint **)(puVar16[1] + iVar5 + 4);
          FUN_0c130d20(6,0x2cbc60ac,0x2cbc5fe8,0x2cd2da1c);
          uStack_90 = *puVar16;
          iVar8 = iVar8 + 1;
          iVar5 = iVar5 + 0xc;
        } while (iVar8 < (int)uStack_90);
        iVar5 = async_complete_screen_state_change(uStack_90 & 0xffff,0x10);
        if (iVar5 == 0) {
          return -1;
        }
        if (0 < (int)uStack_90) {
          iVar8 = 0;
          uVar24 = puVar16[1];
          do {
            puVar23 = (undefined4 *)(iVar5 + iVar8 * 4);
            puVar15 = (undefined4 *)(iVar8 * 3 + uVar24);
            uVar21 = puVar15[1];
            uVar11 = puVar15[2];
            *puVar23 = *puVar15;
            puVar23[1] = uVar21;
            puVar23[2] = uVar11;
            *(undefined4 *)(iVar5 + 0xc + iVar8 * 4) = 0;
            iVar8 = iVar8 + 4;
          } while (uStack_90 * 4 != iVar8);
        }
      }
      puStack_a8 = &uStack_90;
      iStack_8c = iVar5;
      iVar8 = (**(code **)(iRam20118cb8 + 0x14))
                        (uStack_94,*(code **)(iRam20118cb8 + 0x14),uStack_98,puStack_9c);
      if (iVar8 == 0) {
        FUN_0c130d20(6,0x2cbc60c8,0x2cbc5fe8,0x2cd2da1c);
      }
      else {
        FUN_0c130d20(6,0x2cbc60fc,0x2cbc5fe8,0x2cd2da1c);
      }
      aod_alarm_cb(iVar5);
      return iVar8;
    case 1:
      puVar6[10] = (uint)puVar6;
      uRam0000003d = 0x11;
      puVar6[0xb] = 0x11;
      pbStack_80 = (byte *)0x0;
      pbStack_7c = (byte *)0x0;
      puRam00000039 = puVar6;
      puStack_74 = puVar6;
      pbStack_70 = pbVar17;
      pbStack_6c = pbVar19;
      piStack_68 = &iStack_40;
      uStack_64 = uVar29;
      uVar21 = func_0x0c4c85b0(iVar8);
      uVar21 = FUN_0c78b030(&pbStack_80,8,iVar8,uVar21);
      iVar5 = FUN_0c78b2e4(0x2cbc62fc,0,uVar21,0);
      if (iVar5 != 0) {
        iStack_88 = iVar5;
        FUN_0c130d20(3,0x2cbc630c,0x2cbc5fe8,0x2cd2d964);
        FUN_0c78b00c(uVar21);
        return iVar5;
      }
      FUN_0c78b00c(uVar21);
      return 0;
    case 2:
    case 3:
    case 4:
      *(undefined4 *)(iVar8 + 0x20) = uVar11;
      *(uint **)(iVar8 + 0x18) = puVar6;
      pbStack_70 = (byte *)0x0;
      puVar27 = &uStack_c0;
      ppuVar26 = (uint **)&uStack_c0;
      puVar25 = &UNK_0c45f550;
      piVar20 = &iStack_b0;
      uStack_b8 = *puStack_60;
      puStack_bc = &UNK_0c45f550;
      uStack_c0 = uVar13;
      puStack_a4 = (undefined *)uVar11;
      puStack_84 = puVar6;
      pbStack_80 = pbVar17;
      pbStack_7c = pbVar19;
      piStack_78 = &iStack_40;
      puStack_74 = (uint *)iVar5;
      pbStack_6c = pbVar7;
      piStack_68 = (int *)uVar24;
      uStack_64 = uVar29;
      FUN_0c130d20(6,0x2cbc6264,0x2cbc5fe8,0x2cd2d990);
      if ((int)*puVar16 < 1) {
        puVar6 = &uStack_90;
      }
      else {
        puStack_9c = &uStack_90;
        pbVar17 = (byte *)0x0;
        puStack_ac = &UNK_0c45f550;
        uVar21 = 0x2cd2d990;
        iVar5 = 0x2cbc5fe8;
        pbVar7 = (byte *)0x2cbc6284;
        puStack_a8 = (uint *)uVar13;
        do {
          while( true ) {
            iVar8 = puVar16[1] + (int)pbVar17 * 0x20;
            ppuVar26[1] = (uint *)*(uint *)(iVar8 + 8);
            *ppuVar26 = (uint *)*(undefined4 *)(iVar8 + 4);
            FUN_0c130d20(6,pbVar7,iVar5,uVar21);
            pbVar19 = (byte *)((int)pbVar17 * 0x20);
            pbVar9 = pbVar19 + puVar16[1];
            bVar1 = pbVar9[0x10];
            if (bVar1 == 1) {
              *ppuVar26 = (uint *)(uint)pbVar9[0x18];
              uVar32 = 0x2cbc62a400000006;
              puVar6 = puVar16;
FUN_0c51f71c:
              FUN_0c130d20((int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
              pbVar9 = pbVar19 + puVar6[1];
              puVar16 = puVar6;
            }
            else if (bVar1 == 2) {
              uVar32 = _fusion_center_update_device
                                 (*(undefined4 *)(pbVar9 + 0x18),*(undefined4 *)(pbVar9 + 0x1c));
              *(undefined8 *)ppuVar26 = uVar32;
              FUN_0c130d20(6,0x2cbc62c0,iVar5,uVar21);
              pbVar9 = pbVar19 + puVar16[1];
            }
            else if (bVar1 == 3) {
              *ppuVar26 = (uint *)*(undefined4 *)(pbVar9 + 0x18);
              FUN_0c130d20(6,0x2cbc62e0,iVar5,uVar21);
              pbVar9 = pbVar19 + puVar16[1];
            }
            iVar18 = *(int *)(pbVar9 + 4);
            iVar8 = FUN_0c603830();
            if (iVar18 == *(int *)(iVar8 + 0x80)) break;
            iVar18 = *(int *)(pbVar19 + puVar16[1] + 4);
            iVar8 = FUN_0c603830();
            if (iVar18 == *(int *)(iVar8 + 0x98)) {
              piVar20[4] = *(int *)(pbVar19 + puVar16[1] + 8);
              iVar8 = FUN_0c603830();
              if (piVar20[4] == *(int *)(iVar8 + 0xac)) {
                if (pbVar19[puVar16[1] + 0x18] == 0) {
                  uVar11 = 1;
                  puVar6 = puVar16;
                  ppuVar28 = ppuVar26;
FUN_0c51f796:
                  FUN_0c9e0c9c(uVar11);
                  puVar16 = puVar6;
                  ppuVar26 = ppuVar28;
                }
                else {
                  FUN_0c9e0c9c(0);
                }
              }
            }
code_r0x0c51f668:
            pbVar17 = pbVar17 + 1;
            puVar27 = (uint *)ppuVar26;
            if ((int)*puVar16 <= (int)pbVar17) goto code_r0x0c51f6e8;
          }
          iVar18 = *(int *)(pbVar19 + puVar16[1] + 8);
          iVar8 = FUN_0c603830();
          if (iVar18 == *(int *)(iVar8 + 0x8c)) {
            *(byte *)(piVar20 + 8) = pbVar19[puVar16[1] + 0x18];
            scrollbar_invalidate(4,*(undefined4 *)piVar20[5],((undefined4 *)piVar20[5])[1]);
            goto code_r0x0c51f668;
          }
          iVar18 = *(int *)(pbVar19 + puVar16[1] + 8);
          iVar8 = FUN_0c603830();
          if (iVar18 != *(int *)(iVar8 + 0x90)) goto code_r0x0c51f668;
          pbVar17 = pbVar17 + 1;
          FUN_0c9dcf34(pbVar19[puVar16[1] + 0x18]);
          puVar27 = (uint *)ppuVar26;
        } while ((int)pbVar17 < (int)*puVar16);
code_r0x0c51f6e8:
        puVar25 = (undefined *)piVar20[1];
        uVar13 = piVar20[2];
        puVar6 = (uint *)piVar20[5];
      }
      piVar20[9] = (int)(piVar20 + 7);
      *puVar27 = (uint)puVar6;
      piVar20[8] = 0;
      iVar5 = (**(code **)(iRam20118cb8 + 4))
                        (piVar20[3],*(code **)(iRam20118cb8 + 4),uVar13,puVar25);
      return iVar5;
    case 5:
      goto FUN_0c51f796;
    case 6:
      goto FUN_0c51f71c;
    }
    pbVar9 = (byte *)FUN_0c45b1a4();
    if (pbVar9 != (byte *)0x0) goto LAB_0c45f628;
LAB_0c45f152:
    pbVar9 = (byte *)0x0;
    if (*(int *)(iVar5 + 0x494) == 0) goto LAB_0c45f6aa;
joined_r0x0c45f640:
    if (puVar6 == (uint *)0x0) {
      puVar6 = (uint *)func_0x0c4c8f30();
      uVar21 = func_0x0c4c9468(0x14);
      func_0x0c4c7bb8(puVar6,uVar21,0);
      func_0x0c4c8830(puVar6,*(undefined1 *)(iVar5 + 0x4c8),0);
      func_0x0c4c8628(puVar6,*(undefined4 *)(iVar5 + 0x4b4),*(undefined4 *)(iVar5 + 0x4b8));
      func_0x0c4c8420(puVar6,0x144);
      func_0x0c4c9188(puVar6,*(undefined1 *)(iVar5 + 0x4bc),*(undefined4 *)(iVar5 + 0x4c0),
                      *(undefined4 *)(iVar5 + 0x4c4));
      func_0x0c4c8bf8(puVar6,3);
      if (puVar6 == (uint *)0x0) {
        FUN_0c130d20(3,0x2cb9b800,0x2cb8629c,0x2cd20eb8);
        goto LAB_0c45f6aa;
      }
    }
    func_0x0c4c9490(puVar6,*(undefined4 *)(iVar5 + 0x4a8));
    if (pbVar9 == (byte *)0x0) {
      func_0x0c4c91b0(puVar6,1);
    }
    else {
      func_0x0c4c8960(puVar6,1);
    }
    FUN_0c9882bc(puVar6);
    *(uint **)(iVar5 + 0x498) = puVar6;
    CheckRegActual(puVar6,0);
  }
  if ((bRam20110b54 < 2) || (bRam20110b54 - 5 < 2)) {
    pbVar17 = (byte *)0x0;
    pbVar19 = (byte *)0x0;
  }
  else if (pbVar7[1] == 0) {
    if (pbVar7[0x41] == 0) goto LAB_0c45f44a;
    pbVar19 = (byte *)FUN_0c125c38(0x2cb9bc5c);
    FUN_0c45afb8(pbVar17);
  }
  else if (pbVar7[0x41] == 0) {
    pbVar17 = (byte *)FUN_0c125c38(0x2cb9bc70);
    FUN_0c45afb8(pbVar19);
  }
  else {
LAB_0c45f44a:
    FUN_0c45afb8(pbVar19);
    FUN_0c45afb8(pbVar17);
  }
  func_0x0c4c8980(0x20110ab0,0,0x40);
  uVar21 = FUN_0c459714(pbVar19);
  FUN_0c45972c(0x20110ab0,0x40,pbVar19,uVar21);
  iVar8 = FUN_0c130b48(0x20110ab0,0x20110af0,0x40);
  if (iVar8 == 0) {
    if (1 < bRam20110b54 - 2) goto LAB_0c45f87e;
  }
  else {
    func_0x0c4c8980(0x20110af0,0,0x40);
    uVar21 = FUN_0c459714(0x20110ab0);
    FUN_0c45972c(0x20110af0,0x40,0x20110ab0,uVar21);
LAB_0c45f87e:
    iVar8 = FUN_0c45e4dc(iVar5 + 0x534,pbVar19);
    *(int *)(iVar5 + 0x538) = iVar8;
    if (iVar8 != 0) {
      EsdRegAddr(iVar8,0);
    }
  }
  if (uVar24 < 2) {
    uRam200d0ff8 = 0;
  }
  func_0x0c4c8980(0x20110a30,0,0x40);
  uVar21 = FUN_0c459714(pbVar17);
  FUN_0c45972c(0x20110a30,0x40,pbVar17,uVar21);
  iVar8 = FUN_0c130b48(0x20110a30,0x20110a70,0x40);
  if (iVar8 == 0) {
    if (1 < bRam20110b54 - 2) goto LAB_0c45f846;
  }
  else {
    func_0x0c4c8980(0x20110a70,0,0x40);
    uVar21 = FUN_0c459714(0x20110a30);
    FUN_0c45972c(0x20110a70,0x40,0x20110a30,uVar21);
LAB_0c45f846:
    iVar8 = FUN_0c45e4dc(iVar5 + 0x5d4,pbVar17);
    *(int *)(iVar5 + 0x5d8) = iVar8;
    if (iVar8 != 0) {
      EntrySource(iVar8,0);
    }
  }
  bVar31 = uVar24 != 0;
  bVar30 = uVar24 == 1;
  if (1 < uVar24) {
    bVar31 = uVar24 != 5;
    bVar30 = uVar24 == 6;
  }
  pbVar19 = (byte *)(uint)(!bVar31 || bVar30);
  iStack_40 = iVar5;
  if (!bVar31 || bVar30) {
    iVar8 = iVar5 + 0x3c;
    iVar18 = 0;
    pbStack_3c = pbVar19;
LAB_0c45f9a6:
    do {
      iVar22 = *(int *)(iVar5 + 0x38);
      iVar12 = *(int *)(iVar5 + 0x48);
      *(undefined1 *)(iVar5 + 0x4e) = 0x4c;
      if (iVar18 == 2) {
        iVar10 = 0x2cd20e70;
        *(undefined4 *)(iVar5 + 0x48) = 0x2cd20e70;
        pbStack_34 = (byte *)0x0;
LAB_0c45fa10:
        if (*(int *)(iVar5 + 0x34) != 0) {
          if (iVar22 != 0) {
            func_0x0c4c7fa0(iVar22,iVar10);
            *(int *)(iVar5 + 0x48) = iVar12;
LAB_0c45fa28:
            func_0x0c4c7d88(iVar22,*(undefined1 *)(iVar5 + 0x4e),0);
            if (iVar18 != 4) {
              FUN_0c9882bc(iVar22);
              if (pbStack_34 != (byte *)0x0) goto LAB_0c45f9d8;
LAB_0c45f9e4:
              func_0x0c4c91b0(iVar22,2);
              goto LAB_0c45f9ec;
            }
LAB_0c45fa98:
            iVar18 = FUN_0c480e1c();
            if ((iVar18 == 0) || (iVar18 = FUN_0c9f67f8(), iVar18 != 0)) {
              iVar18 = FUN_0c9f67dc();
              if (iVar18 != 0) {
                iVar18 = FUN_0c9a9390();
                if (iVar18 == 0) {
                  func_0x0c4c7d08(iVar22,0xff,0);
                  uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
                  func_0x0c4c85c8(iVar22,uStack_30,0);
                }
                else {
                  func_0x0c4c7d08(iVar22,0xff,0);
                  uStack_2c = CONCAT13(uStack_2c._3_1_,0xd84ff);
                  func_0x0c4c85c8(iVar22,uStack_2c,0);
                }
                goto LAB_0c45fad8;
              }
              func_0x0c4c8960(iVar22,1);
              FUN_0c9882bc(iVar22);
              func_0x0c4c91b0(iVar22,2);
LAB_0c45fb6a:
              FUN_0c9f67dc();
            }
            else {
              FUN_0c480f48(iVar22);
              FUN_0c480e9c();
LAB_0c45fad8:
              FUN_0c9882bc(iVar22);
              if (pbStack_34 == (byte *)0x0) {
                func_0x0c4c91b0(iVar22,2);
                goto LAB_0c45fb6a;
              }
              if (*(char *)(iVar5 + 0x4f) == '\0') {
                func_0x0c4c8960(iVar22,2);
                func_0x0c4c83f0(iVar22,&UNK_0c51dad9,0,0);
              }
              else {
                func_0x0c4c91b0(iVar22,2);
              }
              iVar18 = FUN_0c31ae94(0x2cb72514,0);
              if ((iVar18 == 0) || (uVar24 == 0)) {
                func_0x0c4c91b0(iVar22,2);
                iVar18 = FUN_0c9f67dc();
              }
              else {
                iVar18 = FUN_0c9f67dc();
              }
              if (iVar18 != 0) {
                func_0x0c4c91b0(iVar22,2);
              }
            }
            *(int *)(iVar5 + 0x38) = iVar22;
            iVar18 = 5;
            iVar8 = iVar8 + 0xa0;
            iVar5 = iVar5 + 0xa0;
            goto LAB_0c45f9a6;
          }
          iVar22 = func_0x0c4c8d58(*(int *)(iVar5 + 0x34),0);
          if (iVar22 != 0) {
            func_0x0c4c7bf0(iVar22,(int)*(short *)(iVar5 + 0x4c));
            func_0x0c4c9188(iVar22,*(undefined1 *)(iVar5 + 0x54),*(undefined4 *)(iVar5 + 0x58),
                            *(undefined4 *)(iVar5 + 0x5c));
            func_0x0c4c7fa0(iVar22,*(undefined4 *)(iVar5 + 0x48));
            *(int *)(iVar5 + 0x48) = iVar12;
            if (iVar18 == 3) {
              uVar4 = 2;
            }
            else {
              if (iVar18 != 2) {
                *(char *)(iVar5 + 0x3c) = (char)iVar18;
                *(int *)(iVar22 + 0x18) = iVar8;
                goto LAB_0c45fa28;
              }
              uVar4 = 3;
            }
            *(undefined1 *)(iVar5 + 0x3c) = uVar4;
            *(int *)(iVar22 + 0x18) = iVar8;
            func_0x0c4c7d88(iVar22,*(undefined1 *)(iVar5 + 0x4e),0);
            FUN_0c9882bc(iVar22);
            if ((pbStack_34 == (byte *)0x0) ||
               ((byte *)(uint)*(byte *)(iVar5 + 0x4f) != (byte *)0x0)) {
              func_0x0c4c91b0(iVar22,2);
            }
            else {
              pbStack_34 = (byte *)(uint)*(byte *)(iVar5 + 0x4f);
              func_0x0c4c8960(iVar22,2);
              func_0x0c4c83f0(iVar22,&UNK_0c51dad9,pbStack_34);
            }
            FUN_0c9f67dc();
            iVar18 = iVar18 + 1;
            *(int *)(iVar5 + 0x38) = iVar22;
            iVar8 = iVar8 + 0xa0;
            iVar5 = iVar5 + 0xa0;
            goto LAB_0c45f9a6;
          }
          FUN_0c130d20(3,0x2cb9bc88,0x2cb8629c,0x2cd20e64);
        }
        *(int *)(iVar5 + 0x48) = iVar12;
LAB_0c45fb36:
        FUN_0c130d20(3,0x2cb9bc88,0x2cb8629c,0x2cd20e8c);
        iVar22 = 0;
      }
      else {
        if (iVar12 != 0) {
          pbStack_34 = pbStack_3c;
          iVar10 = iVar12;
          goto LAB_0c45fa10;
        }
        if (iVar22 == 0) goto LAB_0c45fb36;
        func_0x0c4c7d88(iVar22,0x4c,0);
        if (iVar18 == 4) {
          pbStack_34 = pbStack_3c;
          goto LAB_0c45fa98;
        }
        FUN_0c9882bc(iVar22);
LAB_0c45f9d8:
        if (*(char *)(iVar5 + 0x4f) != '\0') goto LAB_0c45f9e4;
        func_0x0c4c8960(iVar22,2);
        func_0x0c4c83f0(iVar22,&UNK_0c51dad9,0,0);
LAB_0c45f9ec:
        FUN_0c9f67dc();
      }
      iVar18 = iVar18 + 1;
      *(int *)(iVar5 + 0x38) = iVar22;
      iVar8 = iVar8 + 0xa0;
      iVar5 = iVar5 + 0xa0;
    } while (iVar18 != 6);
  }
  else {
    iVar8 = iVar5 + 0x3c;
    pbStack_3c = pbVar7;
LAB_0c45f240:
    do {
      while( true ) {
        iVar18 = *(int *)(iVar5 + 0x38);
        iVar22 = *(int *)(iVar5 + 0x48);
        if (uVar24 == 2) break;
        bVar30 = uVar24 - 3 < 2;
        if (bVar30) {
          *(undefined1 *)(iVar5 + 0x4e) = 0xff;
        }
        bVar31 = bVar30;
        if (pbVar19 == (byte *)0x2) goto LAB_0c45f3f6;
LAB_0c45f26a:
        if (iVar22 != 0) {
          iVar10 = *(int *)(iVar5 + 0x34);
          pbStack_34 = (byte *)0x1;
          iVar12 = iVar22;
          goto joined_r0x0c45f4a2;
        }
        if (iVar18 == 0) goto LAB_0c45f4a8;
        func_0x0c4c7d88(iVar18,*(undefined1 *)(iVar5 + 0x4e),0);
        if (pbVar19 != (byte *)0x4) {
          FUN_0c9882bc(iVar18);
LAB_0c45f290:
          if (*(char *)(iVar5 + 0x4f) != '\0') goto LAB_0c45f29c;
          func_0x0c4c8960(iVar18,2);
          func_0x0c4c83f0(iVar18,&UNK_0c51dad9,0,0);
          goto LAB_0c45f2a4;
        }
        pbStack_34 = (byte *)0x1;
LAB_0c45f4bc:
        iVar22 = FUN_0c480e1c();
        if ((iVar22 == 0) || (iVar22 = FUN_0c9f67f8(), iVar22 != 0)) {
          iVar22 = FUN_0c9f67dc();
          if (iVar22 != 0) {
            iVar22 = FUN_0c9a9390();
            if (iVar22 == 0) {
              func_0x0c4c7d08(iVar18,0xff,0);
              uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
              func_0x0c4c85c8(iVar18,uStack_30,0);
            }
            else {
              func_0x0c4c7d08(iVar18,0xff,0);
              uStack_2c = CONCAT13(uStack_2c._3_1_,0xd84ff);
              func_0x0c4c85c8(iVar18,uStack_2c,0);
            }
            goto LAB_0c45f4fc;
          }
          func_0x0c4c8960(iVar18,1);
          FUN_0c9882bc(iVar18);
          func_0x0c4c91b0(iVar18,2);
LAB_0c45f582:
          FUN_0c9f67dc();
        }
        else {
          FUN_0c480f48(iVar18);
          FUN_0c480e9c();
LAB_0c45f4fc:
          FUN_0c9882bc(iVar18);
          if (pbStack_34 == (byte *)0x0) {
            func_0x0c4c91b0(iVar18,2);
            goto LAB_0c45f582;
          }
          if (*(char *)(iVar5 + 0x4f) == '\0') {
            func_0x0c4c8960(iVar18,2);
            func_0x0c4c83f0(iVar18,&UNK_0c51dad9,0,0);
          }
          else {
            func_0x0c4c91b0(iVar18,2);
          }
          iVar22 = FUN_0c31ae94(0x2cb72514,0);
          if (iVar22 == 0) {
            func_0x0c4c91b0(iVar18,2);
          }
          iVar22 = FUN_0c9f67dc();
          if ((iVar22 != 0) && (!bVar31)) {
            func_0x0c4c91b0(iVar18,2);
          }
        }
        *(int *)(iVar5 + 0x38) = iVar18;
        pbVar19 = (byte *)0x5;
        iVar8 = iVar8 + 0xa0;
        iVar5 = iVar5 + 0xa0;
      }
      bVar31 = true;
      bVar30 = true;
      *(undefined1 *)(iVar5 + 0x4e) = 0xff;
      if (pbVar19 != (byte *)0x3) goto LAB_0c45f26a;
LAB_0c45f3f6:
      iVar10 = *(int *)(iVar5 + 0x34);
      *(undefined4 *)(iVar5 + 0x48) = 0x2cd20e70;
      iVar12 = 0x2cd20e70;
      pbStack_34 = (byte *)0x0;
      bVar31 = bVar30;
joined_r0x0c45f4a2:
      if (iVar10 == 0) {
        *(int *)(iVar5 + 0x48) = iVar22;
LAB_0c45f4a8:
        FUN_0c130d20(3,0x2cb9bc88,0x2cb8629c,0x2cd20e8c);
        iVar18 = 0;
      }
      else {
        if (iVar18 == 0) {
          iVar18 = func_0x0c4c8d58(iVar10,0);
          if (iVar18 == 0) {
            FUN_0c130d20(3,0x2cb9bc88,0x2cb8629c,0x2cd20e64);
            *(int *)(iVar5 + 0x48) = iVar22;
            goto LAB_0c45f4a8;
          }
          func_0x0c4c7bf0(iVar18,(int)*(short *)(iVar5 + 0x4c));
          func_0x0c4c9188(iVar18,*(undefined1 *)(iVar5 + 0x54),*(undefined4 *)(iVar5 + 0x58),
                          *(undefined4 *)(iVar5 + 0x5c));
          func_0x0c4c7fa0(iVar18,*(undefined4 *)(iVar5 + 0x48));
          *(int *)(iVar5 + 0x48) = iVar22;
          if (pbVar19 == (byte *)0x3) {
            uVar4 = 2;
          }
          else {
            if (pbVar19 != (byte *)0x2) {
              *(char *)(iVar5 + 0x3c) = (char)pbVar19;
              *(int *)(iVar18 + 0x18) = iVar8;
              goto LAB_0c45f416;
            }
            uVar4 = 3;
          }
          *(undefined1 *)(iVar5 + 0x3c) = uVar4;
          *(int *)(iVar18 + 0x18) = iVar8;
          func_0x0c4c7d88(iVar18,*(undefined1 *)(iVar5 + 0x4e),0);
          FUN_0c9882bc(iVar18);
          if (pbStack_34 == (byte *)0x0) {
            func_0x0c4c91b0(iVar18,2);
          }
          else {
            if ((byte *)(uint)*(byte *)(iVar5 + 0x4f) != (byte *)0x0) goto LAB_0c45f29c;
            pbStack_34 = (byte *)(uint)*(byte *)(iVar5 + 0x4f);
            func_0x0c4c8960(iVar18,2);
            func_0x0c4c83f0(iVar18,&UNK_0c51dad9,pbStack_34);
          }
          FUN_0c9f67dc();
          pbVar19 = pbVar19 + 1;
          *(int *)(iVar5 + 0x38) = iVar18;
          iVar8 = iVar8 + 0xa0;
          iVar5 = iVar5 + 0xa0;
          goto LAB_0c45f240;
        }
        func_0x0c4c7fa0(iVar18,iVar12);
        *(int *)(iVar5 + 0x48) = iVar22;
LAB_0c45f416:
        func_0x0c4c7d88(iVar18,*(undefined1 *)(iVar5 + 0x4e),0);
        if (pbVar19 == (byte *)0x4) goto LAB_0c45f4bc;
        FUN_0c9882bc(iVar18);
        if (pbStack_34 != (byte *)0x0) goto LAB_0c45f290;
LAB_0c45f29c:
        func_0x0c4c91b0(iVar18,2);
LAB_0c45f2a4:
        FUN_0c9f67dc();
      }
      pbVar19 = pbVar19 + 1;
      *(int *)(iVar5 + 0x38) = iVar18;
      iVar8 = iVar8 + 0xa0;
      iVar5 = iVar5 + 0xa0;
      pbVar7 = pbStack_3c;
    } while (pbVar19 != (byte *)0x6);
  }
  iVar5 = iStack_40;
  if (bRam20110b54 == 2) {
    func_0x0c4c91b0(*(undefined4 *)(iStack_40 + 0x178),1);
    func_0x0c4c8960(*(undefined4 *)(iVar5 + 0x218),1);
  }
  else {
    func_0x0c4c8960();
    func_0x0c4c91b0(*(undefined4 *)(iVar5 + 0x218),1);
  }
  if (*piStack_38 == 0) {
LAB_0c45f46a:
    if (*(short *)(pbVar7 + 0x84) != 0) {
LAB_0c45f7d2:
      uVar21 = FUN_0c45efbc();
      uVar3 = *(ushort *)(pbVar7 + 0x84);
      iVar8 = FUN_0c45efbc();
      *(uint *)(iVar5 + 0x6b4) = (uint)uVar3 - iVar8;
      uVar32 = FUN_0c67ddd8(uVar21);
      uVar33 = FUN_0c67ddd8((uint)uVar3);
      uVar32 = _fusion_center_update_image
                         ((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar33,
                          (int)((ulonglong)uVar33 >> 0x20));
      _fusion_async_cb((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0,0x40590000);
      uVar4 = FUN_0c67e45c();
      iVar8 = FUN_0c45e5b4(iVar5 + 0x674,uVar24,uVar4);
      *(int *)(iVar5 + 0x678) = iVar8;
      return iVar8;
    }
    if ((uVar24 < 2) || (uVar24 == 6)) goto LAB_0c45f480;
  }
  else {
    iVar8 = *(int *)(iVar5 + 0x358);
    if (iVar8 == 0) {
      FUN_0c130d20(3,0x2cb9bca8,0x2cb9b838,0x2cd20e50);
      goto LAB_0c45f46a;
    }
    iVar18 = FUN_0c459b60();
    if (iVar18 == 2) {
      sRam200d0ffa = FUN_0c459a58();
    }
    else {
      sRam200d0ffa = FUN_0c459700();
    }
    iVar18 = FUN_0c480e1c();
    iVar22 = FUN_0c9f67dc();
    if ((iVar18 != 0) || (iVar22 != 0)) {
      iVar18 = *(int *)(iVar5 + 0x2b8);
      if (iVar18 == 0) {
        FUN_0c130d20(3,0x2cb9bccc,0x2cb9b838,0x2cd20e50);
        goto LAB_0c45f46a;
      }
      iVar22 = FUN_0c459b60();
      if (iVar22 == 1) {
        func_0x0c4c91b0(iVar18,1);
      }
      else {
        func_0x0c4c8960(iVar18,1);
      }
    }
    if ((sRam200d0ffa != 0) || (2 < uVar24 - 2)) {
      func_0x0c4c7fa0(iVar8,0x2cb9bd14);
      if (cRam20110a28 == '\x04') {
        cRam20110a28 = '\0';
      }
      goto LAB_0c45f46a;
    }
    func_0x0c4c7fa0(iVar8,0x2cb9bcf4);
    if (cRam20110a28 == '\x04') {
      sVar2 = *(short *)(pbVar7 + 0x84);
      cRam20110a28 = '\0';
    }
    else {
      sVar2 = *(short *)(pbVar7 + 0x84);
    }
    if (sVar2 != 0) goto LAB_0c45f7d2;
  }
  if (1 < uVar24 - 4) {
    iVar8 = FUN_0c459b60();
    if (iVar8 != 1) {
      return iVar8;
    }
    if (*(short *)(pbVar7 + 0x84) != 0) {
      return 1;
    }
    if (*(short *)(pbVar7 + 0x82) != 0) {
      return 1;
    }
    iVar8 = FUN_0c45e5b4(iVar5 + 0x674,uVar24);
    *(int *)(iVar5 + 0x678) = iVar8;
    return iVar8;
  }
LAB_0c45f480:
  iVar8 = FUN_0c45e5b4(iVar5 + 0x674,uVar24,0);
  *(int *)(iVar5 + 0x678) = iVar8;
  return iVar8;
}


