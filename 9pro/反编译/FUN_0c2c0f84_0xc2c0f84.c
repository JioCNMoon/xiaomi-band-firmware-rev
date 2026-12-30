// FUN_0c2c0f84 @ 0xc2c0f84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c0f84(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  int unaff_r5;
  int iVar10;
  int unaff_r7;
  int iVar11;
  int iVar12;
  
  FUN_0c429ff0();
  iRam200cfe08 = FUN_0c3c0f74();
  iRam200cf7f4 = FUN_0c3c0f74();
  *(undefined2 *)(iRam200cf7f4 + 0xc) = 0xdc;
  FUN_0c3be500();
  *(undefined2 *)(iRam200cfe08 + 0xc) = 10;
  FUN_0c3be500();
  *(int *)(unaff_r4 + 0x10) = iRam200cfe08;
  FUN_0c3be588();
  uVar1 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(*(undefined4 *)(unaff_r7 + 0x2c),uVar1);
  FUN_0c1bafe2();
  iVar2 = FUN_0c1debbc();
  FUN_0c1baf58(iVar2,0x2c);
  uVar1 = FUN_0c2f3b20(0x200ca510);
  FUN_0c1c305a(iVar2,uVar1);
  FUN_0c1c308a(iVar2,3);
  FUN_0c1c303a(iVar2,0xff8e394a);
  FUN_0c1bafe2(iVar2,3,0xffffffec,0x61);
  vibrate_custom_timer_cb(iVar2,0x2c6d5b06);
  iVar3 = FUN_0c1debbc();
  FUN_0c1baf58(iVar3,0x2c,0x1b);
  uVar1 = FUN_0c2f3b20(0x200ca510);
  FUN_0c1c305a(iVar3,uVar1);
  FUN_0c1c303a(iVar3,0xff8e394a);
  FUN_0c1c308a(iVar3,3);
  FUN_0c1bafe2(iVar3,3,0xffffffec,0x8f);
  vibrate_custom_timer_cb(iVar3,0x2c6e0b61);
  iVar4 = FUN_0c1debbc();
  uVar1 = FUN_0c2f3b20(0x200c9098);
  FUN_0c1c305a(iVar4,uVar1);
  watch_sport_swim_outdoor(iVar4);
  iVar5 = FUN_0c1debbc();
  FUN_0c1c303a(iVar5,0xfffa264e);
  uVar1 = FUN_0c2f3b20(0x200ca518);
  FUN_0c1c305a(iVar5,uVar1);
  uVar1 = FUN_0c0645e0(0x2c6cfba0);
  vibrate_custom_timer_cb(iVar5,uVar1);
  FUN_0c1bafe2(iVar5);
  iVar11 = iRam200cf8d8;
  if (iRam200cf8d8 == 0) {
    uVar1 = FUN_0c2bd968();
    *(undefined4 *)(unaff_r7 + 0x28) = uRam200ab840;
    iRam200cf8d8 = FUN_0c071170(0x618);
    if (iRam200cf8d8 == 0) {
      FUN_0c06b0e8(3,0x2c6d8788,0x2c6e44b8,0x2c6d979c);
    }
    else {
      func_0x0c4349c0(iRam200cf8d8,0,0x618);
      if (0 < *(int *)(unaff_r7 + 0x28)) {
        func_0x0c4349f0(iRam200cf8d8,uVar1,0x618);
        bRam200cfeed = 1;
        iVar11 = iRam200cf8d8;
      }
    }
  }
  *(uint *)(unaff_r7 + 0x28) = (uint)bRam200cfeed;
  if (iVar4 == 0) {
    if (iVar11 != 0) goto LAB_0c2c1178;
  }
  else if (iVar11 != 0) {
    if (unaff_r5 != 0) {
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
        uVar6 = *(uint *)(unaff_r7 + 0x2c);
      }
      else {
        uVar6 = (uint)*(byte *)(iVar11 + 0x13);
      }
      FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar6);
      vibrate_custom_timer_cb();
      FUN_0c2c0d94(iVar4,iVar11);
      watch_sport_swim_outdoor(iVar4);
    }
LAB_0c2c1178:
    if (*(int *)(iVar11 + 0x14) != iRam200cf8c0) {
      bRam200cfdb8 = 1;
      FUN_0c06b0e8(6,0x2c6d879f,0x2c6d872b,0x2c6d9c2a);
    }
  }
  if ((uint)bRam200cfeec != *(uint *)(unaff_r7 + 0x28)) {
    bRam200cfeec = (byte)*(uint *)(unaff_r7 + 0x28);
    bRam200cfdb8 = 1;
    FUN_0c06b0e8(6,0x2c6d87c4,0x2c6d872b,_FUN_0c2c14f8);
  }
  if (unaff_r4 == 0) goto LAB_0c2c14c4;
  if (iVar11 == 0) {
    if (bRam200cfeec != 0) goto LAB_0c2c14c4;
  }
  else if (bRam200cfeec != 0) {
    uVar6 = (uint)bRam200cfdb8;
    *(uint *)(unaff_r7 + 0x18) = uVar6;
    if (uVar6 == 0) goto LAB_0c2c14c4;
    FUN_0c06b0e8(6,0x2c6d87e7,0x2c6d872b,_FUN_0c2c14f8);
    if (iRam200cf7f4 != 0) {
      FUN_0c3be64a();
      iRam200cf7f4 = 0;
    }
    iRam200cf7f4 = FUN_0c3c0f74();
    *(undefined2 *)(iRam200cf7f4 + 0xc) = 0xdc;
    FUN_0c3be500();
    if (iRam200cfe08 != 0) {
      FUN_0c3be64a();
      iRam200cfe08 = 0;
    }
    iRam200cfe08 = FUN_0c3c0f74();
    *(undefined2 *)(iRam200cfe08 + 0xc) = 10;
    FUN_0c3be500();
    FUN_0c42959c();
    iVar12 = 0;
    iVar10 = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0xff;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    do {
      iVar9 = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(int *)(unaff_r7 + 0xc) = iVar12 << 3;
      do {
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x28) << 5;
        *(uint *)(unaff_r7 + 0x10) = (uint)*(ushort *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x28) + 6;
        iVar7 = (int)(short)iVar12;
        do {
          if ((int)((*(uint *)(iVar11 + *(int *)(unaff_r7 + 8) * 4) >>
                    (*(uint *)(unaff_r7 + 0x24) & 0xff)) << 0x1f) < 0) {
            *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
            *(int *)(unaff_r7 + 4) = iVar7;
            FUN_0c3c3d90();
            iVar9 = *(int *)(unaff_r7 + 0x18);
            iVar8 = *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x14);
            iVar7 = *(int *)(unaff_r7 + 0x1c);
            if (iVar8 <= *(int *)(unaff_r7 + 0x1c)) {
              iVar7 = iVar8;
            }
            if (iVar10 < iVar8) {
              iVar10 = iVar8;
            }
            *(int *)(unaff_r7 + 0x1c) = iVar7;
            iVar7 = *(int *)(unaff_r7 + 4);
          }
          iVar8 = *(int *)(unaff_r7 + 0x24) + 1;
          *(int *)(unaff_r7 + 0x24) = iVar8;
        } while (iVar8 != 0x20);
        iVar7 = *(int *)(unaff_r7 + 0x28) + 1;
        *(int *)(unaff_r7 + 0x28) = iVar7;
      } while (iVar7 != 8);
      if ((iVar9 == 0) && (iRam200cf7f4 != 0)) {
        *(int *)(unaff_r7 + 0x28) = (int)(short)iVar12;
        FUN_0c3c3d90();
        FUN_0c3c3d90();
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != 0x30);
    uRam200cf8c4 = (uint)*(byte *)(iVar11 + 0x13);
    iRam200cf8c0 = *(int *)(iVar11 + 0x14);
    FUN_0c3be5f2();
    FUN_0c1bbaba();
    FUN_0c1bbaba();
    if (*(int *)(unaff_r7 + 0x2c) == 0) {
      if (unaff_r5 != 0) {
        uVar6 = *(uint *)(unaff_r7 + 0x2c);
        goto LAB_0c2c1448;
      }
      if (iVar3 != 0) goto LAB_0c2c145e;
    }
    else {
      check_support_language(*(int *)(unaff_r7 + 0x2c),0x2c7af0ac,uRam200cf8c4);
      uVar6 = uRam200cf8c4;
      if (unaff_r5 == 0) {
        if (iVar3 != 0) goto LAB_0c2c145e;
      }
      else {
LAB_0c2c1448:
        FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar6);
        vibrate_custom_timer_cb();
        if (iVar3 != 0) {
LAB_0c2c145e:
          if (iVar2 != 0) {
            if (*(int *)(unaff_r7 + 0x20) == 1) {
              check_support_language(iVar2,0x2c7af0ac,iVar10);
              iVar10 = iVar10 + -0x1e;
            }
            else {
              check_support_language(iVar2,0x2c7af0ac,iVar10);
              iVar10 = *(int *)(unaff_r7 + 0x1c);
            }
            check_support_language(iVar3,0x2c7af0ac,iVar10);
          }
        }
        if (*(int *)(unaff_r7 + 0x2c) == 0) goto LAB_0c2c1496;
      }
      watch_sport_swim_outdoor();
    }
LAB_0c2c1496:
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x1c) << 0x1f < 0) {
        FUN_0c1bbaba(iVar4,1);
      }
      FUN_0c2c0d94(iVar4,iVar11);
      watch_sport_swim_outdoor(iVar4);
    }
    goto LAB_0c2c14c4;
  }
  if (bRam200cfdb8 == 0) goto LAB_0c2c14c4;
  FUN_0c06b0e8(6,0x2c6d8815,_setPassiveListener,0x2c6d9c2a);
  if (iRam200cfe08 != 0) {
    FUN_0c3be64a();
    iRam200cfe08 = 0;
  }
  if (iRam200cf7f4 != 0) {
    FUN_0c3be64a();
    iRam200cf7f4 = 0;
  }
  iRam200cf7f4 = FUN_0c3c0f74();
  *(undefined2 *)(iRam200cf7f4 + 0xc) = 0xdc;
  FUN_0c3be500();
  iVar11 = 0;
  do {
    if (iRam200cf7f4 != 0) {
      *(int *)(unaff_r7 + 0x28) = (int)(short)iVar11;
      FUN_0c3c3d90();
      FUN_0c3c3d90();
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 0x30);
  uRam200cf8c4 = 0;
  if (*(int *)(unaff_r7 + 0x2c) == 0) {
    if (unaff_r5 != 0) {
      uVar6 = *(uint *)(unaff_r7 + 0x2c);
      goto LAB_0c2c15d0;
    }
  }
  else {
    vibrate_custom_timer_cb(*(int *)(unaff_r7 + 0x2c),0x2c62b0ac);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r7 + 0x2c),1,0x14,0x2a);
    uVar6 = uRam200cf8c4;
    if (unaff_r5 != 0) {
LAB_0c2c15d0:
      FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar6);
      vibrate_custom_timer_cb();
      watch_sport_swim_outdoor();
    }
  }
  if ((iVar3 != 0) && (iVar2 != 0)) {
    FUN_0c1c308a(iVar3,1,0);
    FUN_0c1c308a(iVar2,1,0);
    vibrate_custom_timer_cb(iVar2,0x2c62b0ac);
    vibrate_custom_timer_cb(iVar3,0x2c62b0ac);
  }
  if ((iVar4 != 0) && (-1 < *(int *)(iVar4 + 0x1c) << 0x1f)) {
    FUN_0c1bba44(iVar4,1);
  }
LAB_0c2c14c4:
  if (iVar5 != 0) {
    uVar1 = FUN_0c0645e0(0x2c6cfba0);
    vibrate_custom_timer_cb(iVar5,uVar1);
  }
  bRam200cfdb8 = 0;
  return;
}


