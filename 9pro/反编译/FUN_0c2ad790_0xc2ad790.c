// FUN_0c2ad790 @ 0xc2ad790  (thumb)

void FUN_0c2ad790(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iStack_60;
  uint uStack_5c;
  undefined4 *apuStack_54 [2];
  
  FUN_0c06b0e8(6,0x2c6d2ff8,0x2c6d2fe6,0x2c6d4f6e);
  uVar4 = FUN_0c1f08c0(param_2);
  iVar5 = interconnect_state_clear();
  if (iVar5 == 0) {
    uVar6 = FUN_0c1deba0(uVar4);
    ingore_call_or_msg(uVar6,0x2c6d3012);
    FUN_0c1efff6(uVar6);
    iVar5 = FUN_0c1debbc(uVar4);
    FUN_0c1b913a(iVar5,0x80);
    FUN_0c2f3b20(0x200ca518);
    FUN_0c1c305a();
    FUN_0c1c303a();
    FUN_0c1bafe2();
    iVar7 = FUN_0c1debbc(uVar4);
    uVar6 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(iVar7,uVar6,0);
    FUN_0c1bafe2(iVar7,1,0x14,0x2c);
    iVar8 = FUN_0c3be4e4(uVar4);
    FUN_0c1baf58(iVar8,0xfa,0x40);
    FUN_0c1c2f4a(iVar8,0,0);
    FUN_0c1bbaba(iVar8,2);
    FUN_0c3be51a(iVar8,5);
    FUN_0c3be628(iVar8,0,0);
    *(undefined2 *)(iVar8 + 0x78) = 0x17;
    *(undefined2 *)(iVar8 + 0x74) = 0;
    FUN_0c3be500(iVar8);
    *(undefined2 *)(iVar8 + 0x72) = 100;
    *(undefined2 *)(iVar8 + 0x6e) = 0;
    FUN_0c3be500(iVar8);
    FUN_0c1c2fda(iVar8,3,0x50000);
    FUN_0c429ff0(iVar8,3);
    iVar9 = FUN_0c3c0f74(iVar8,0xff00d6ab,1);
    iRam200cf2c8 = FUN_0c3c0f74(iVar8,0xff0f4239,1);
    *(undefined2 *)(iRam200cf2c8 + 0xc) = 0xdc;
    FUN_0c3be500(iVar8);
    *(undefined2 *)(iVar9 + 0xc) = 5;
    FUN_0c3be500(iVar8);
    *(int *)(iVar8 + 0x10) = iVar9;
    FUN_0c3be588(iVar8,0x960);
    FUN_0c1bafe2(iVar8,1,0x14,0x61);
    iVar9 = FUN_0c1debbc(uVar4);
    FUN_0c1c303a(iVar9,0xff00d6ba,0);
    uVar6 = FUN_0c2f3b20(0x200c9098);
    FUN_0c1c305a(iVar9,uVar6,0);
    FUN_0c1b913a(iVar9,0x46);
    FUN_0c1bafe2(iVar9,3,0xffffffe2,0x1c);
    FUN_0c1c308a(iVar9,2,0);
    get_connect_state(iVar9,3);
    uVar6 = FUN_0c0645e0(0x2c6d3047);
    vibrate_custom_timer_cb(iVar9,uVar6);
    FUN_0c1bba44(iVar9,2);
    close_sync_timer(iVar9,&UNK_0c32b209,7,0);
    uVar6 = FUN_0c1debbc(uVar4);
    FUN_0c1baf58(uVar6,0x20,0x1d);
    uVar10 = FUN_0c2f3b20(0x200ca510);
    FUN_0c1c305a(uVar6,uVar10,0);
    FUN_0c1c308a(uVar6,3,0);
    FUN_0c1c303a(uVar6,0xff237e72,0);
    FUN_0c1bafe2(uVar6,3,0xffffffe7,0x60);
    vibrate_custom_timer_cb(uVar6,0x2c6e0b61);
    uVar10 = FUN_0c1debbc(uVar4);
    FUN_0c1baf58(uVar10,0x20,0x1d);
    uVar11 = FUN_0c2f3b20(0x200ca510);
    FUN_0c1c305a(uVar10,uVar11,0);
    FUN_0c1c303a(uVar10,0xff237e72,0);
    FUN_0c1c308a(uVar10,3,0);
    FUN_0c1bafe2(uVar10,3,0xffffffe7,0x87);
    vibrate_custom_timer_cb(uVar10,0x2c6e0a4e);
    uVar11 = FUN_0c1debbc(uVar4);
    uVar12 = FUN_0c2f3b20(0x200ca518);
    FUN_0c1c305a(uVar11,uVar12,0);
    watch_sport_swim_outdoor(uVar11,iVar7,0x13,5,0xc);
  }
  else {
    iVar5 = FUN_0c1c073c(uVar4,1);
    iVar7 = FUN_0c1c073c(uVar4,2);
    iVar8 = FUN_0c1c073c(uVar4,3);
    iVar9 = FUN_0c1c073c(uVar4,4);
    uVar6 = FUN_0c1c073c(uVar4,5);
    uVar10 = FUN_0c1c073c(uVar4,6);
    uVar11 = FUN_0c1c073c(uVar4,7);
  }
  if (iVar5 != 0) {
    uVar12 = FUN_0c0645e0(0x2c6d0d7c);
    vibrate_custom_timer_cb(iVar5,uVar12);
  }
  if (iVar9 != 0) {
    uVar12 = FUN_0c0645e0(0x2c6d3047);
    vibrate_custom_timer_cb(iVar9,uVar12);
  }
  apuStack_54[0] = (undefined4 *)0x0;
  iVar5 = FUN_0c4536d4(apuStack_54);
  puVar3 = apuStack_54[0];
  if (iVar7 != 0) {
    if ((iVar5 < 1) || (apuStack_54[0][5] == 0)) {
      FUN_0c06b0e8(6,0x2c64059b,0x2c6d3053,0x2c6d4f6e);
      vibrate_custom_timer_cb(iVar7,0x2c62b0ac);
      vibrate_custom_timer_cb(uVar11,0x2c62b0ac);
      watch_sport_swim_outdoor(uVar11,iVar7,0x13,5,0xc);
      vibrate_custom_timer_cb(uVar6,0x2c62b0ac);
      vibrate_custom_timer_cb(uVar10,0x2c62b0ac);
      FUN_0c1bafe2(uVar6,3,0xffffffde,0x60);
      FUN_0c1bafe2(uVar10,3,0xffffffde,0x87);
      iVar5 = 0;
      do {
        if (iRam200cf2c8 != 0) {
          FUN_0c3c3d90(iVar8,iRam200cf2c8,(int)(short)iVar5,1);
          FUN_0c3c3d90(iVar8,iRam200cf2c8,(int)(short)iVar5,0xdc);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x18);
    }
    else {
      check_support_language(iVar7,0x2c7af0ac,*(undefined1 *)(apuStack_54[0] + 4));
      uVar12 = FUN_0c2ab2cc(*(undefined1 *)(puVar3 + 4));
      check_support_language(uVar11,0x2c64bb12,uVar12);
      watch_sport_swim_outdoor(uVar11,iVar7,0x13,5,0xe);
      FUN_0c1bafe2(uVar6,3,0xffffffe7,0x60);
      FUN_0c1bafe2(uVar10,3,0xffffffe7,0x87);
    }
  }
  puVar3 = apuStack_54[0];
  if ((iVar8 != 0) && (apuStack_54[0] != (undefined4 *)0x0)) {
    iVar5 = *(int *)(iVar8 + 0x10);
    FUN_0c42959c(iVar8,iVar5);
    *(undefined2 *)(iVar5 + 0xc) = 5;
    FUN_0c3be500(iVar8);
    if (iRam200cf2c8 != 0) {
      FUN_0c3be64a(iVar8);
      iRam200cf2c8 = 0;
    }
    iRam200cf2c8 = FUN_0c3c0f74(iVar8,0xff0f4239,1);
    iVar7 = 0;
    *(undefined2 *)(iRam200cf2c8 + 0xc) = 0xdc;
    FUN_0c3be500(iVar8);
    uVar11 = puVar3[3];
    uVar13 = (uint)*(byte *)((int)puVar3 + 0x11);
    uVar14 = (uint)*(byte *)((int)puVar3 + 0x12);
    uVar15 = (uint)*(byte *)(puVar3 + 4);
    uVar16 = (uint)*(char *)(puVar3 + 1);
    FUN_0c06b0e8(6,0x2c6d3098,0x2c6d3086,0x2c6d4f6e,*puVar3,uVar16,uVar15,uVar14,uVar13,uVar11);
    iStack_60 = 0;
    do {
      uVar18 = 0;
      bVar2 = false;
      do {
        uStack_5c = 0;
        do {
          sVar1 = (short)iVar7;
          if ((puVar3[uVar18 + iVar7 * 4 + 10] & 1 << (uStack_5c & 0xff)) != 0) {
            uVar17 = (uVar18 & 7) * 0x20 + uStack_5c & 0xff;
            uVar16 = uVar17;
            FUN_0c06b0e8(6,0x2c6d1732,0x2c6d305f,0x2c6d4f6e,iVar7,uVar17,uVar15,uVar14,uVar13,uVar11
                        );
            FUN_0c3c3d90(iVar8,iVar5,(int)sVar1,uVar17);
            iStack_60 = iStack_60 + 1;
            bVar2 = true;
          }
          uStack_5c = uStack_5c + 1;
        } while (uStack_5c != 0x20);
        uVar18 = uVar18 + 1;
      } while (uVar18 != 4);
      if ((!bVar2) && (iRam200cf2c8 != 0)) {
        FUN_0c3c3d90(iVar8,iRam200cf2c8,(int)sVar1,1);
        FUN_0c3c3d90(iVar8,iRam200cf2c8,(int)sVar1,0xdc);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x18);
    FUN_0c06b0e8(6,0x2c6d306b,0x2c6d305f,0x2c6d4f6e,iStack_60,uVar16);
    if (iStack_60 == 1) {
      FUN_0c3be5f2(iVar8,1);
      if (*(byte *)((int)puVar3 + 0x12) < 0x1a) {
        uVar16 = 0;
      }
      else {
        uVar16 = *(byte *)((int)puVar3 + 0x12) - 0x19;
      }
    }
    else {
      FUN_0c3be5f2(iVar8,1,*(undefined1 *)((int)puVar3 + 0x11));
      uVar16 = (uint)*(byte *)((int)puVar3 + 0x11);
    }
    check_support_language(uVar10,0x2c7af0ac,uVar16);
    check_support_language(uVar6,0x2c7af0ac,*(undefined1 *)((int)puVar3 + 0x12));
    FUN_0c3be500(iVar8);
  }
  FUN_0c07bbb2(puVar3);
  FUN_0c1f0008(uVar4);
  return;
}


