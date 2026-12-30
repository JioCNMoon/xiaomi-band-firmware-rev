// globalProto @ 0xc2b6432  (thumb)

void globalProto(int param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int unaff_r7;
  uint uVar14;
  uint *puVar15;
  undefined8 unaff_d8;
  int iVar16;
  int unaff_s18;
  
  iVar7 = FUN_0c1c073c();
  iVar8 = FUN_0c1c073c();
  iVar9 = FUN_0c1c073c();
  iVar16 = (int)((ulonglong)unaff_d8 >> 0x20);
  iVar10 = FUN_0c1c073c();
  iVar11 = FUN_0c1c073c();
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  iVar4 = FUN_0c0e5cd8(unaff_r7 + 0x24);
  *(int *)(unaff_r7 + 0x10) = iVar4;
  if (param_1 == 0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  else if (iVar4 < 1) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    uRam200cf6c8 = 0;
  }
  else {
    if (iRam200cf5ec != 0) {
      FUN_0c3be64a(param_1);
      iRam200cf5ec = 0;
    }
    if (iRam200cf72c != 0) {
      FUN_0c3be64a(param_1);
      iRam200cf72c = 0;
    }
    if (iRam200cf5ec == 0) {
      iRam200cf5ec = FUN_0c3c0f74(param_1,0xff3e131b,1);
      *(undefined2 *)(iRam200cf5ec + 0xc) = 0xdc;
      FUN_0c3be500(param_1);
    }
    if (iRam200cf72c == 0) {
      iRam200cf72c = FUN_0c3c0f74(param_1,0xffff2750,1);
      *(undefined2 *)(iRam200cf72c + 0xc) = 10;
      FUN_0c3be500(param_1);
    }
    FUN_0c42959c(param_1,iRam200cf72c);
    iVar4 = 0;
    *(undefined2 *)(iRam200cf72c + 0xc) = 1;
    FUN_0c3be500(param_1);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    do {
      bVar2 = false;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      do {
        uVar6 = 0;
        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x18) << 5;
        *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0xc);
        *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x18) + iVar4 * 4 + 10;
        do {
          *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x24);
          sVar1 = (short)iVar4;
          if ((*(uint *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 4) * 4) &
              1 << (uVar6 & 0xff)) != 0) {
            FUN_0c3c3d90(param_1,iRam200cf72c,(int)sVar1,
                         (int)(short)((short)*(undefined4 *)(unaff_r7 + 8) + (short)uVar6));
            FUN_0c06b0e8(6,0x2c6d1732,0x2c6d5a9c,0x2c6d7408);
            *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
            bVar2 = true;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 != 0x20);
        iVar12 = *(int *)(unaff_r7 + 0x18) + 1;
        *(int *)(unaff_r7 + 0x18) = iVar12;
        iVar3 = iRam200cf5ec;
      } while (iVar12 != 4);
      if ((!bVar2) && (iRam200cf5ec != 0)) {
        *(int *)(unaff_r7 + 0x18) = (int)sVar1;
        FUN_0c3c3d90(param_1,iVar3,(int)sVar1,1);
        FUN_0c3c3d90(param_1,iRam200cf5ec,*(undefined4 *)(unaff_r7 + 0x18),0xdc);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x30);
    uVar6 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x12);
    if ((*(int *)(unaff_r7 + 0x1c) == 1) ||
       (uVar13 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x11), uVar13 == uVar6)) {
      uVar13 = uVar6 - 10;
    }
    FUN_0c3be5f2(param_1,1,uVar13,uVar6);
    uRam200cf6c8 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10);
  }
  if ((iVar11 != 0) && (iVar10 != 0)) {
    FUN_0c0645e0(0x2c6cfb82);
    vibrate_custom_timer_cb();
    uVar5 = FUN_0c0645e0(0x2c6d5b0a);
    FUN_0c3bdb78(iVar10,0x2c64bb12,uVar5);
  }
  if (iVar16 != 0) {
    if (uRam200cf6c8 == 0) {
      uVar6 = 0x2c62b0ac;
      uVar5 = 0x2c64bb12;
    }
    else {
      uVar5 = 0x2c7af0ac;
      uVar6 = uRam200cf6c8;
    }
    check_support_language(iVar16,uVar5,uVar6);
  }
  if ((unaff_s18 != 0) && (vibrate_custom_timer_cb(), iVar16 != 0)) {
    watch_sport_swim_outdoor();
  }
  if (iVar9 == 0) {
    if (*(int *)(unaff_r7 + 0x10) < 1) goto LAB_0c2b66c0;
  }
  else {
    if (cRam200c9008 == '\x01') {
      FUN_0c1bba44(iVar9);
    }
    else {
      FUN_0c1bbaba(iVar9,1);
    }
    if (*(int *)(unaff_r7 + 0x10) < 1) {
LAB_0c2b66c0:
      if (iRam200cf72c != 0) {
        FUN_0c3be64a(param_1);
        iRam200cf72c = 0;
      }
      if (iRam200cf5ec != 0) {
        FUN_0c3be64a(param_1);
        iRam200cf5ec = 0;
      }
      iRam200cf5ec = FUN_0c3c0f74(param_1,0xff3e131b,1);
      *(undefined2 *)(iRam200cf5ec + 0xc) = 0xdc;
      FUN_0c3be500(param_1);
      iVar4 = 0;
      do {
        iVar10 = iRam200cf5ec;
        if (iRam200cf5ec != 0) {
          *(int *)(unaff_r7 + 0x1c) = (int)(short)iVar4;
          FUN_0c3c3d90(param_1,iVar10,(int)(short)iVar4,1);
          FUN_0c3c3d90(param_1,iRam200cf5ec,*(undefined4 *)(unaff_r7 + 0x1c),0xdc);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x30);
      if ((iVar8 != 0) && (iVar7 != 0)) {
        FUN_0c1c308a(iVar7,1,0);
        FUN_0c1c308a(iVar8,1,0);
        vibrate_custom_timer_cb(iVar8,0x2c62b0ac);
        vibrate_custom_timer_cb(iVar7,0x2c62b0ac);
      }
      if (iVar9 != 0) {
        vibrate_custom_timer_cb(iVar9,0x2c65575d);
        watch_sport_swim_outdoor(iVar9);
      }
      goto LAB_0c2b6662;
    }
    puVar15 = *(uint **)(unaff_r7 + 0x24);
    num_connects(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    func_0x0c4349c0(unaff_r7 + 0x34,0,0x1c);
    uVar14 = *(uint *)(unaff_r7 + 0x28);
    iVar10 = *(int *)(unaff_r7 + 0x2c);
    FUN_0c06b0e8(6,0x2c6d5b19,0x2c6d5a9c,0x2c6d7033);
    uVar13 = puVar15[3];
    uVar6 = uVar14 - uVar13;
    iVar4 = iVar10 - (uint)(uVar14 < uVar13);
    if (iVar4 < (int)(uint)(uVar6 < 0x3c)) {
      uVar5 = FUN_0c0645e0(0x2c6d86c4);
      FUN_0c068350(unaff_r7 + 0x30,0x1f,uVar5);
    }
    else if (iVar4 < (int)(uint)(uVar6 < 0xe10)) {
      uVar5 = FUN_0c486984(uVar6,iVar4,0x3c,0);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
      uVar5 = FUN_0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar5);
      FUN_0c068350(unaff_r7 + 0x30,0x1f,uVar5,*(undefined4 *)(unaff_r7 + 0x18));
    }
    else {
      uVar6 = *puVar15;
      if ((int)(uint)(uVar14 - uVar6 < 0xe10) <= (int)(iVar10 - (uint)(uVar14 < uVar6))) {
        *(uint *)(unaff_r7 + 0x28) = uVar13;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        iVar4 = FUN_0c0712b4(unaff_r7 + 0x28);
        uVar5 = FUN_0c0645e0(0x2c6d5b6e);
        FUN_0c068350(unaff_r7 + 0x30,0x20,uVar5,*(undefined4 *)(iVar4 + 8));
      }
    }
    vibrate_custom_timer_cb(iVar9,unaff_r7 + 0x30);
    watch_sport_swim_outdoor(iVar9);
  }
  iVar4 = *(int *)(unaff_r7 + 0x24);
  if ((iVar8 == 0) || (iVar7 == 0)) {
    if (iVar4 == 0) goto LAB_0c2b6662;
  }
  else {
    if ((*(int *)(unaff_r7 + 0x1c) == 1) || (*(char *)(iVar4 + 0x11) == *(char *)(iVar4 + 0x12))) {
      check_support_language(iVar7,0x2c7af0ac);
      uVar6 = *(byte *)(iVar4 + 0x12) - 10;
    }
    else {
      check_support_language(iVar7,0x2c7af0ac);
      uVar6 = (uint)*(byte *)(iVar4 + 0x11);
    }
    check_support_language(iVar8,0x2c7af0ac,uVar6);
  }
  FUN_0c07bbb2(iVar4);
LAB_0c2b6662:
  FUN_0c1f0008();
  return;
}


