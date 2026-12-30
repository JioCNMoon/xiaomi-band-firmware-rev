// FUN_0c2c0ea8 @ 0xc2c0ea8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c0ea8(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  undefined1 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  
  FUN_0c06b0e8(6,0x2c6d873e,0x2c6d872b,0x2c6d9c2a);
  uVar3 = FUN_0c1f08c0(param_2);
  iVar4 = interconnect_state_clear();
  if (iVar4 == 0) {
    cRam200cfdb8 = '\x01';
    uVar5 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar5,0x2c6d8758);
    FUN_0c1efff6(uVar5);
    iStack_34 = FUN_0c1debbc(uVar3);
    FUN_0c1bafe2(iStack_34,1,0x14,0x2c);
    iVar4 = FUN_0c1debbc(uVar3);
    uVar5 = FUN_0c2f3b20(0x200c9098);
    FUN_0c1c305a(iVar4,uVar5,0);
    iVar6 = FUN_0c3be4e4(uVar3);
    FUN_0c1baf58(iVar6,0xf5,0x40);
    FUN_0c1c2f4a(iVar6,0,0);
    FUN_0c1bbaba(iVar6,2);
    FUN_0c3be51a(iVar6,5);
    FUN_0c3be628(iVar6,0,0);
    *(undefined2 *)(iVar6 + 0x78) = 0x2f;
    *(undefined2 *)(iVar6 + 0x74) = 0;
    FUN_0c3be500(iVar6);
    *(undefined2 *)(iVar6 + 0x72) = 0x3c;
    *(undefined2 *)(iVar6 + 0x6e) = 0x1e;
    FUN_0c3be500(iVar6);
    FUN_0c1c2fda(iVar6,3,0x50000);
    FUN_0c429ff0(iVar6,2);
    iRam200cfe08 = FUN_0c3c0f74(iVar6,_FUN_0c2c1230,1);
    iRam200cf7f4 = FUN_0c3c0f74(iVar6,0xff3e131b,1);
    *(undefined2 *)(iRam200cf7f4 + 0xc) = 0xdc;
    FUN_0c3be500(iVar6);
    *(undefined2 *)(iRam200cfe08 + 0xc) = 10;
    FUN_0c3be500(iVar6);
    *(int *)(iVar6 + 0x10) = iRam200cfe08;
    FUN_0c3be588(iVar6,0x3000);
    uVar5 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(iStack_34,uVar5,0);
    FUN_0c1bafe2(iVar6,1,0x14,99);
    iVar7 = FUN_0c1debbc(uVar3);
    FUN_0c1baf58(iVar7,0x2c,0x1e);
    uVar5 = FUN_0c2f3b20(0x200ca510);
    FUN_0c1c305a(iVar7,uVar5,0);
    FUN_0c1c308a(iVar7,3,0);
    FUN_0c1c303a(iVar7,0xff8e394a,0);
    FUN_0c1bafe2(iVar7,3,0xffffffec,0x61);
    vibrate_custom_timer_cb(iVar7,0x2c6d5b06);
    iVar8 = FUN_0c1debbc(uVar3);
    FUN_0c1baf58(iVar8,0x2c,0x1b);
    uVar5 = FUN_0c2f3b20(0x200ca510);
    FUN_0c1c305a(iVar8,uVar5,0);
    FUN_0c1c303a(iVar8,0xff8e394a,0);
    FUN_0c1c308a(iVar8,3,0);
    FUN_0c1bafe2(iVar8,3,0xffffffec,0x8f);
    vibrate_custom_timer_cb(iVar8,0x2c6e0b61);
    iVar9 = FUN_0c1debbc(uVar3);
    uVar5 = FUN_0c2f3b20(0x200c9098);
    FUN_0c1c305a(iVar9,uVar5,0);
    watch_sport_swim_outdoor(iVar9,iVar4,0x13,6,0);
    iVar10 = FUN_0c1debbc(uVar3);
    FUN_0c1c303a(iVar10,0xfffa264e,0);
    uVar3 = FUN_0c2f3b20(0x200ca518);
    FUN_0c1c305a(iVar10,uVar3,0);
    uVar3 = FUN_0c0645e0(0x2c6cfba0);
    vibrate_custom_timer_cb(iVar10,uVar3);
    FUN_0c1bafe2(iVar10,1,0x14,0x10);
  }
  else {
    iStack_34 = FUN_0c1c073c(uVar3,1);
    iVar4 = FUN_0c1c073c(uVar3,2);
    iVar6 = FUN_0c1c073c(uVar3,3);
    iVar7 = FUN_0c1c073c(uVar3,4);
    iVar8 = FUN_0c1c073c(uVar3,5);
    iVar9 = FUN_0c1c073c(uVar3,6);
    iVar10 = FUN_0c1c073c(uVar3,7);
  }
  iVar16 = iRam200cf8d8;
  if (iRam200cf8d8 == 0) {
    uVar3 = FUN_0c2bd968();
    iVar15 = iRam200ab840;
    iRam200cf8d8 = FUN_0c071170(0x618);
    if (iRam200cf8d8 == 0) {
      FUN_0c06b0e8(3,0x2c6d8788,0x2c6e44b8,0x2c6d979c);
    }
    else {
      func_0x0c4349c0(iRam200cf8d8,0,0x618);
      if (0 < iVar15) {
        func_0x0c4349f0(iRam200cf8d8,uVar3,0x618);
        cRam200cfeed = '\x01';
        iVar16 = iRam200cf8d8;
      }
    }
  }
  cVar2 = cRam200cfeed;
  if (iVar9 == 0) {
    if (iVar16 != 0) goto LAB_0c2c1178;
  }
  else if (iVar16 != 0) {
    if (iVar4 != 0) {
      if (iStack_34 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined1 *)(iVar16 + 0x13);
      }
      uVar3 = FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar12);
      vibrate_custom_timer_cb(iVar4,uVar3);
      FUN_0c2c0d94(iVar9,iVar16);
      watch_sport_swim_outdoor(iVar9,iVar4,0x13,6,0);
    }
LAB_0c2c1178:
    if (*(int *)(iVar16 + 0x14) != iRam200cf8c0) {
      cRam200cfdb8 = '\x01';
      FUN_0c06b0e8(6,0x2c6d879f,0x2c6d872b,0x2c6d9c2a);
    }
  }
  if (cRam200cfeec != cVar2) {
    cRam200cfeec = cVar2;
    cRam200cfdb8 = '\x01';
    FUN_0c06b0e8(6,0x2c6d87c4,0x2c6d872b,_FUN_0c2c14f8);
  }
  cVar2 = cRam200cfdb8;
  if (iVar6 == 0) goto LAB_0c2c14c4;
  if (iVar16 == 0) {
    if (cRam200cfeec != '\0') goto LAB_0c2c14c4;
  }
  else if (cRam200cfeec != '\0') {
    if (cRam200cfdb8 == '\0') goto LAB_0c2c14c4;
    FUN_0c06b0e8(6,0x2c6d87e7,0x2c6d872b,_FUN_0c2c14f8);
    if (iRam200cf7f4 != 0) {
      FUN_0c3be64a(iVar6);
      iRam200cf7f4 = 0;
    }
    iRam200cf7f4 = FUN_0c3c0f74(iVar6,0xff3e131b,1);
    *(undefined2 *)(iRam200cf7f4 + 0xc) = 0xdc;
    FUN_0c3be500(iVar6);
    if (iRam200cfe08 != 0) {
      FUN_0c3be64a(iVar6);
      iRam200cfe08 = 0;
    }
    iRam200cfe08 = FUN_0c3c0f74(iVar6,0xffff2750,1);
    *(undefined2 *)(iRam200cfe08 + 0xc) = 10;
    FUN_0c3be500(iVar6);
    FUN_0c42959c(iVar6,iRam200cfe08);
    iVar17 = 0;
    iVar15 = 0;
    iStack_44 = 0xff;
    iStack_40 = 0;
    do {
      cVar11 = '\0';
      iStack_38 = 0;
      do {
        uStack_3c = 0;
        sVar1 = (short)iVar17;
        do {
          if ((int)((*(uint *)(iVar16 + (iVar17 * 8 + iStack_38 + 6) * 4) >> (uStack_3c & 0xff)) <<
                   0x1f) < 0) {
            iStack_40 = iStack_40 + 1;
            FUN_0c3c3d90(iVar6,iRam200cfe08,(int)sVar1,
                         (int)(short)((short)(iStack_38 * 0x20) + (short)uStack_3c));
            iVar14 = uStack_3c + iStack_38 * 0x20;
            if (iVar14 <= iStack_44) {
              iStack_44 = iVar14;
            }
            cVar11 = cVar2;
            if (iVar15 < iVar14) {
              iVar15 = iVar14;
            }
          }
          uStack_3c = uStack_3c + 1;
        } while (uStack_3c != 0x20);
        iStack_38 = iStack_38 + 1;
      } while (iStack_38 != 8);
      if ((cVar11 == '\0') && (iRam200cf7f4 != 0)) {
        FUN_0c3c3d90(iVar6,iRam200cf7f4,(int)sVar1,1);
        FUN_0c3c3d90(iVar6,iRam200cf7f4,(int)sVar1,0xdc);
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 != 0x30);
    uRam200cf8c4 = (uint)*(byte *)(iVar16 + 0x13);
    iRam200cf8c0 = *(int *)(iVar16 + 0x14);
    if (iStack_40 == 1) {
      sVar1 = (short)iVar15 + -0x1e;
    }
    else {
      sVar1 = (short)iStack_44;
    }
    FUN_0c3be5f2(iVar6,1,(int)sVar1,(int)(short)iVar15);
    FUN_0c1bbaba(iVar4,1);
    FUN_0c1bbaba(iVar6,1);
    if (iStack_34 == 0) {
      if (iVar4 != 0) {
        uVar13 = 0;
        goto LAB_0c2c1448;
      }
      if (iVar8 != 0) goto LAB_0c2c145e;
    }
    else {
      check_support_language(iStack_34,0x2c7af0ac,uRam200cf8c4);
      uVar13 = uRam200cf8c4;
      if (iVar4 == 0) {
        if (iVar8 != 0) goto LAB_0c2c145e;
      }
      else {
LAB_0c2c1448:
        uVar3 = FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar13);
        vibrate_custom_timer_cb(iVar4,uVar3);
        if (iVar8 != 0) {
LAB_0c2c145e:
          if (iVar7 != 0) {
            if (iStack_40 == 1) {
              check_support_language(iVar7,0x2c7af0ac,iVar15);
              iStack_44 = iVar15 + -0x1e;
            }
            else {
              check_support_language(iVar7,0x2c7af0ac,iVar15);
            }
            check_support_language(iVar8,0x2c7af0ac,iStack_44);
          }
        }
        if (iStack_34 == 0) goto LAB_0c2c1496;
      }
      watch_sport_swim_outdoor(iVar4,iStack_34,0x13,6,0xe);
    }
LAB_0c2c1496:
    if (iVar9 != 0) {
      if (*(int *)(iVar9 + 0x1c) << 0x1f < 0) {
        FUN_0c1bbaba(iVar9,1);
      }
      FUN_0c2c0d94(iVar9,iVar16);
      watch_sport_swim_outdoor(iVar9,iVar4,0x13,6,0);
    }
    goto LAB_0c2c14c4;
  }
  if (cRam200cfdb8 != '\0') {
    FUN_0c06b0e8(6,0x2c6d8815,_setPassiveListener,0x2c6d9c2a);
    if (iRam200cfe08 != 0) {
      FUN_0c3be64a(iVar6);
      iRam200cfe08 = 0;
    }
    if (iRam200cf7f4 != 0) {
      FUN_0c3be64a(iVar6);
      iRam200cf7f4 = 0;
    }
    iRam200cf7f4 = FUN_0c3c0f74(iVar6,0xff3e131b,1);
    *(undefined2 *)(iRam200cf7f4 + 0xc) = 0xdc;
    FUN_0c3be500(iVar6);
    iVar16 = 0;
    do {
      if (iRam200cf7f4 != 0) {
        FUN_0c3c3d90(iVar6,iRam200cf7f4,(int)(short)iVar16,1);
        FUN_0c3c3d90(iVar6,iRam200cf7f4,(int)(short)iVar16,0xdc);
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 != 0x30);
    uRam200cf8c4 = 0;
    if (iStack_34 != 0) {
      vibrate_custom_timer_cb(iStack_34,0x2c62b0ac);
      FUN_0c1bafe2(iStack_34,1,0x14,0x2a);
    }
    if (iVar4 != 0) {
      uVar3 = FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,uRam200cf8c4);
      vibrate_custom_timer_cb(iVar4,uVar3);
      watch_sport_swim_outdoor(iVar4,iStack_34,0x13,6,0xd);
    }
    if ((iVar8 != 0) && (iVar7 != 0)) {
      FUN_0c1c308a(iVar8,1,0);
      FUN_0c1c308a(iVar7,1,0);
      vibrate_custom_timer_cb(iVar7,0x2c62b0ac);
      vibrate_custom_timer_cb(iVar8,0x2c62b0ac);
    }
    if ((iVar9 != 0) && (-1 < *(int *)(iVar9 + 0x1c) << 0x1f)) {
      FUN_0c1bba44(iVar9,1);
    }
  }
LAB_0c2c14c4:
  if (iVar10 != 0) {
    uVar3 = FUN_0c0645e0(0x2c6cfba0);
    vibrate_custom_timer_cb(iVar10,uVar3);
  }
  cRam200cfdb8 = 0;
  return;
}


