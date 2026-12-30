// FUN_0c2b5f7c @ 0xc2b5f7c  (thumb)

void FUN_0c2b5f7c(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iStack_70;
  int iStack_6c;
  uint *puStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [32];
  
  FUN_0c06b0e8(6,0x2c6d5abf,0x2c6d5a9c,0x2c6d7408);
  uVar4 = FUN_0c1f08c0(param_2);
  iVar5 = interconnect_state_clear();
  if (iVar5 == 0) {
    uVar6 = FUN_0c1deba0(uVar4);
    ingore_call_or_msg(uVar6,0x2c6d5adc);
    FUN_0c1efff6(uVar6);
    iVar5 = FUN_0c1debbc(uVar4);
    FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a();
    FUN_0c1bafe2();
    iVar7 = FUN_0c1debbc(uVar4);
    uVar6 = FUN_0c2f3b20(0x200c9098);
    FUN_0c1c305a(iVar7,uVar6,0);
    iVar8 = FUN_0c3be4e4(uVar4);
    FUN_0c1baf58(iVar8,0xf5,0x40);
    FUN_0c1c2f4a(iVar8,0,0);
    FUN_0c1bbaba(iVar8,2);
    FUN_0c3be51a(iVar8,5);
    FUN_0c3be628(iVar8,0,0);
    *(undefined2 *)(iVar8 + 0x78) = 0x2f;
    *(undefined2 *)(iVar8 + 0x74) = 0;
    FUN_0c3be500(iVar8);
    *(undefined2 *)(iVar8 + 0x6e) = 0x3c;
    *(undefined2 *)(iVar8 + 0x72) = 200;
    FUN_0c3be500(iVar8);
    FUN_0c1c2fda(iVar8,3,0x50000);
    FUN_0c429ff0(iVar8,2);
    iRam200cf72c = FUN_0c3c0f74(iVar8,0xffff2750,1);
    iRam200cf5ec = FUN_0c3c0f74(iVar8,0xff3e131b,1);
    *(undefined2 *)(iRam200cf5ec + 0xc) = 0xdc;
    FUN_0c3be500(iVar8);
    *(int *)(iVar8 + 0x10) = iRam200cf72c;
    FUN_0c3be588(iVar8,0x12c0);
    *(undefined2 *)(iRam200cf72c + 0xc) = 1;
    FUN_0c3be500(iVar8);
    FUN_0c1bafe2(iVar8,1,0x14,0x65);
    iVar9 = FUN_0c1debbc(uVar4);
    FUN_0c1baf58(iVar9,0x20,0x1b);
    uVar6 = FUN_0c2f3b20(0x200ca510);
    FUN_0c1c305a(iVar9,uVar6,0);
    FUN_0c1c308a(iVar9,3,0);
    FUN_0c1c303a(iVar9,0xff8e394a,0);
    FUN_0c1bafe2(iVar9,3,0xffffffec,0x61);
    vibrate_custom_timer_cb(iVar9,0x2c6d5b06);
    iVar10 = FUN_0c1debbc(uVar4);
    FUN_0c1baf58(iVar10,0x20,0x1b);
    uVar6 = FUN_0c2f3b20(0x200ca510);
    FUN_0c1c305a(iVar10,uVar6,0);
    FUN_0c1c308a(iVar10,3,0);
    FUN_0c1c303a(iVar10,0xff8e394a,0);
    FUN_0c1bafe2(iVar10,3,0xffffffec,0x8f);
    vibrate_custom_timer_cb(iVar10,0x2c6e0b61);
    iVar11 = FUN_0c1debbc(uVar4);
    uVar6 = FUN_0c2f3b20(0x200c9098);
    FUN_0c1c305a(iVar11,uVar6,0);
    watch_sport_swim_outdoor(iVar11,iVar7,0x13,6,0);
    iVar12 = lv_led(uVar4);
    FUN_0c3bdaba(iVar12,0xff501d27);
    FUN_0c3bdb30(iVar12,0xffff264f);
    uVar6 = FUN_0c2f3b20(0x200c9098);
    FUN_0c3bdb54(iVar12,uVar6);
    FUN_0c1baf58(iVar12,0x5a,0x30);
    FUN_0c1c309a(iVar12,0x24,0);
    uVar6 = FUN_0c0645e0(0x2c6d5b0a);
    FUN_0c3bdb78(iVar12,0x2c64bb12,uVar6);
    FUN_0c1bafe2(iVar12,3,0xffffffec,0x14);
    close_sync_timer(iVar12,&UNK_0c335f31,7,0);
    iVar13 = FUN_0c1debbc(uVar4);
    FUN_0c1c303a(iVar13,0xfffa264e,0);
    uVar6 = FUN_0c2f3b20(0x200ca518);
    FUN_0c1c305a(iVar13,uVar6,0);
    uVar6 = FUN_0c0645e0(0x2c6cfb82);
    vibrate_custom_timer_cb(iVar13,uVar6);
    FUN_0c1bafe2(iVar13,1,0x14,0x10);
  }
  else {
    iVar5 = FUN_0c1c073c(uVar4,1);
    iVar7 = FUN_0c1c073c(uVar4,2);
    iVar8 = FUN_0c1c073c(uVar4,3);
    iVar9 = FUN_0c1c073c(uVar4,4);
    iVar10 = FUN_0c1c073c(uVar4,5);
    iVar11 = FUN_0c1c073c(uVar4,6);
    iVar12 = FUN_0c1c073c(uVar4,7);
    iVar13 = FUN_0c1c073c(uVar4,8);
  }
  puStack_64 = (uint *)0x0;
  iVar14 = FUN_0c0e5cd8(&puStack_64);
  if (iVar8 == 0) {
    iStack_6c = 0;
  }
  else if (iVar14 < 1) {
    iStack_6c = 0;
    uRam200cf6c8 = 0;
  }
  else {
    if (iRam200cf5ec != 0) {
      FUN_0c3be64a(iVar8);
      iRam200cf5ec = 0;
    }
    if (iRam200cf72c != 0) {
      FUN_0c3be64a(iVar8);
      iRam200cf72c = 0;
    }
    if (iRam200cf5ec == 0) {
      iRam200cf5ec = FUN_0c3c0f74(iVar8,0xff3e131b,1);
      *(undefined2 *)(iRam200cf5ec + 0xc) = 0xdc;
      FUN_0c3be500(iVar8);
    }
    if (iRam200cf72c == 0) {
      iRam200cf72c = FUN_0c3c0f74(iVar8,0xffff2750,1);
      *(undefined2 *)(iRam200cf72c + 0xc) = 10;
      FUN_0c3be500(iVar8);
    }
    FUN_0c42959c(iVar8,iRam200cf72c);
    iVar19 = 0;
    *(undefined2 *)(iRam200cf72c + 0xc) = 1;
    FUN_0c3be500(iVar8);
    iStack_6c = 0;
    do {
      bVar2 = false;
      iStack_70 = 0;
      do {
        uVar17 = 0;
        do {
          puVar3 = puStack_64;
          sVar1 = (short)iVar19;
          if ((puStack_64[iStack_70 + iVar19 * 4 + 10] & 1 << (uVar17 & 0xff)) != 0) {
            FUN_0c3c3d90(iVar8,iRam200cf72c,(int)sVar1,
                         (int)(short)((short)(iStack_70 * 0x20) + (short)uVar17));
            FUN_0c06b0e8(6,0x2c6d1732,0x2c6d5a9c,0x2c6d7408,iVar19,iStack_70 * 0x20 + uVar17);
            iStack_6c = iStack_6c + 1;
            bVar2 = true;
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != 0x20);
        iStack_70 = iStack_70 + 1;
      } while (iStack_70 != 4);
      if ((!bVar2) && (iRam200cf5ec != 0)) {
        FUN_0c3c3d90(iVar8,iRam200cf5ec,(int)sVar1,1);
        FUN_0c3c3d90(iVar8,iRam200cf5ec,(int)sVar1,0xdc);
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 != 0x30);
    uVar17 = (uint)*(byte *)((int)puVar3 + 0x12);
    if ((iStack_6c == 1) || (uVar15 = (uint)*(byte *)((int)puVar3 + 0x11), uVar15 == uVar17)) {
      uVar15 = uVar17 - 10;
    }
    FUN_0c3be5f2(iVar8,1,uVar15,uVar17);
    uRam200cf6c8 = (uint)(byte)puVar3[4];
  }
  if ((iVar13 != 0) && (iVar12 != 0)) {
    uVar6 = FUN_0c0645e0(0x2c6cfb82);
    vibrate_custom_timer_cb(iVar13,uVar6);
    uVar6 = FUN_0c0645e0(0x2c6d5b0a);
    FUN_0c3bdb78(iVar12,0x2c64bb12,uVar6);
  }
  if (iVar5 != 0) {
    if (uRam200cf6c8 == 0) {
      uVar17 = 0x2c62b0ac;
      uVar6 = 0x2c64bb12;
    }
    else {
      uVar6 = 0x2c7af0ac;
      uVar17 = uRam200cf6c8;
    }
    check_support_language(iVar5,uVar6,uVar17);
  }
  if ((iVar7 != 0) && (vibrate_custom_timer_cb(iVar7,0x2c63643d), iVar5 != 0)) {
    watch_sport_swim_outdoor(iVar7,iVar5,0x13,4,0xe);
  }
  if (iVar11 == 0) {
    if (iVar14 < 1) goto LAB_0c2b66c0;
  }
  else {
    if (cRam200c9008 == '\x01') {
      FUN_0c1bba44(iVar11);
    }
    else {
      FUN_0c1bbaba(iVar11,1);
    }
    puVar3 = puStack_64;
    if (iVar14 < 1) {
LAB_0c2b66c0:
      if (iRam200cf72c != 0) {
        FUN_0c3be64a(iVar8);
        iRam200cf72c = 0;
      }
      if (iRam200cf5ec != 0) {
        FUN_0c3be64a(iVar8);
        iRam200cf5ec = 0;
      }
      iRam200cf5ec = FUN_0c3c0f74(iVar8,0xff3e131b,1);
      *(undefined2 *)(iRam200cf5ec + 0xc) = 0xdc;
      FUN_0c3be500(iVar8);
      iVar5 = 0;
      do {
        if (iRam200cf5ec != 0) {
          FUN_0c3c3d90(iVar8,iRam200cf5ec,(int)(short)iVar5,1);
          FUN_0c3c3d90(iVar8,iRam200cf5ec,(int)(short)iVar5,0xdc);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x30);
      if ((iVar10 != 0) && (iVar9 != 0)) {
        FUN_0c1c308a(iVar9,1,0);
        FUN_0c1c308a(iVar10,1,0);
        vibrate_custom_timer_cb(iVar10,0x2c62b0ac);
        vibrate_custom_timer_cb(iVar9,0x2c62b0ac);
      }
      if (iVar11 != 0) {
        vibrate_custom_timer_cb(iVar11,0x2c65575d);
        watch_sport_swim_outdoor(iVar11,iVar7,0x13,6,0xfffffffe);
      }
      goto LAB_0c2b6662;
    }
    num_connects(&uStack_60);
    uStack_58 = 0;
    func_0x0c4349c0(auStack_54,0,0x1c);
    iVar5 = iStack_5c;
    uVar17 = uStack_60;
    FUN_0c06b0e8(6,0x2c6d5b19,0x2c6d5a9c,0x2c6d7033,uStack_60,puVar3[3]);
    uVar18 = puVar3[3];
    uVar15 = uVar17 - uVar18;
    iVar8 = iVar5 - (uint)(uVar17 < uVar18);
    if (iVar8 < (int)(uint)(uVar15 < 0x3c)) {
      uVar6 = FUN_0c0645e0(0x2c6d86c4);
      FUN_0c068350(&uStack_58,0x1f,uVar6);
    }
    else if (iVar8 < (int)(uint)(uVar15 < 0xe10)) {
      uVar6 = FUN_0c486984(uVar15,iVar8,0x3c,0);
      uVar16 = FUN_0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar6);
      FUN_0c068350(&uStack_58,0x1f,uVar16,uVar6);
    }
    else if ((int)(uint)(uVar17 - *puVar3 < 0xe10) <= (int)(iVar5 - (uint)(uVar17 < *puVar3))) {
      iStack_5c = 0;
      uStack_60 = uVar18;
      iVar5 = FUN_0c0712b4(&uStack_60);
      uVar6 = FUN_0c0645e0(0x2c6d5b6e);
      FUN_0c068350(&uStack_58,0x20,uVar6,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 4));
    }
    vibrate_custom_timer_cb(iVar11,&uStack_58);
    watch_sport_swim_outdoor(iVar11,iVar7,0x13,6,0);
  }
  puVar3 = puStack_64;
  if ((iVar10 == 0) || (iVar9 == 0)) {
    if (puStack_64 == (uint *)0x0) goto LAB_0c2b6662;
  }
  else {
    if ((iStack_6c == 1) || (*(char *)((int)puStack_64 + 0x11) == *(char *)((int)puStack_64 + 0x12))
       ) {
      check_support_language(iVar9,0x2c7af0ac);
      uVar17 = *(byte *)((int)puVar3 + 0x12) - 10;
    }
    else {
      check_support_language(iVar9,0x2c7af0ac);
      uVar17 = (uint)*(byte *)((int)puVar3 + 0x11);
    }
    check_support_language(iVar10,0x2c7af0ac,uVar17);
  }
  FUN_0c07bbb2(puVar3);
LAB_0c2b6662:
  FUN_0c1f0008(uVar4);
  return;
}


