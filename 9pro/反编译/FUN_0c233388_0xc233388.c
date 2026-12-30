// FUN_0c233388 @ 0xc233388  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c233388(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  char acStack_144 [8];
  undefined4 uStack_13c;
  undefined1 auStack_138 [60];
  undefined1 auStack_fc [216];
  
  uVar2 = FUN_0c1f08c0(param_2);
  iVar3 = interconnect_state_clear();
  if (iVar3 != 0) {
    FUN_0c1c2cf2(uVar2);
  }
  uVar4 = FUN_0c1deba0(uVar2);
  ingore_call_or_msg(uVar4,0x2c6a3536);
  FUN_0c1baf58(uVar4,0x150,0xd2);
  FUN_0c1efff6(uVar4);
  uVar4 = FUN_0c1debbc(uVar2);
  if (cRam200c9008 == '\x01') {
    uVar7 = 0;
  }
  else {
    uVar7 = 3;
  }
  get_connect_state(uVar4,uVar7);
  uVar7 = FUN_0c2f3b20(0x200ca518);
  FUN_0c1c305a(uVar4,uVar7,0);
  FUN_0c1c308a(uVar4,1,0);
  FUN_0c1c303a(uVar4,_FUN_0c233700,0);
  uVar7 = FUN_0c0645e0(0x2c697795);
  vibrate_custom_timer_cb(uVar4,uVar7);
  FUN_0c1baf58(uVar4,100,0x1d);
  FUN_0c1bafe2(uVar4,1,0x14,0x10);
  FUN_0c06b0e8(6,0x2c6a3568,0x2c6a355b,0x2c6a41d2,iRam200cb8ec);
  if (iRam200cb8ec == 0) {
    uVar4 = FUN_0c1deba0(uVar2);
    ingore_call_or_msg(uVar4,_FUN_0c233718);
    FUN_0c1baf58(uVar4,0x50);
    FUN_0c1bafe2(uVar4,1,0x80,0x2f);
    uVar4 = FUN_0c1debbc(uVar2);
    get_connect_state(uVar4,3);
    FUN_0c2eee14(uVar4,0x200ca518,0x99,0);
    FUN_0c1c308a(uVar4,2,0);
    FUN_0c1c303a(uVar4,0xff000000,0);
    FUN_0c1baf58(uVar4,0x120,0x1d);
    uVar7 = FUN_0c0645e0(0x2c6a35b7);
    vibrate_custom_timer_cb(uVar4,uVar7);
    FUN_0c1bafe2(uVar4,2,0,0x81);
    goto LAB_0c2334b6;
  }
  puVar5 = (undefined4 *)FUN_0c23b678();
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  uVar4 = FUN_0c1debbc(uVar2);
  uVar7 = FUN_0c2f3b20(0x200c9088);
  FUN_0c1c305a(uVar4,uVar7,0);
  FUN_0c1c308a(uVar4,1,0);
  FUN_0c1c303a(uVar4,0xff000000,0);
  FUN_0c1baf58(uVar4,200,0x40);
  FUN_0c1bafe2(uVar4,1,0x14,0x2d);
  uVar7 = FUN_0c1debbc(uVar2);
  uVar6 = FUN_0c2f3b20(0x200c9098);
  FUN_0c1c305a(uVar7,uVar6,0);
  FUN_0c1c308a(uVar7,1,0);
  FUN_0c1c303a(uVar7,0xff000000,0);
  FUN_0c1baf58(uVar7,0x38,0x1d);
  FUN_0c1bafe2(uVar7,1,0xa2,0x47);
  FUN_0c2ea340(acStack_144,9);
  if (acStack_144[0] == '\x01') {
    iVar3 = puVar5[1];
    if (iVar3 < 0xc) {
      if (iVar3 == 0) {
        iVar3 = 0xc;
      }
      check_support_language(uVar4,0x2c6bc2c8,iVar3,*puVar5);
      uVar4 = 0x2c6a35cd;
    }
    else {
      check_support_language(uVar4,0x2c6bc2c8,iVar3 + -0xc,*puVar5);
      uVar4 = 0x2c6a35c2;
    }
    uVar4 = FUN_0c0645e0(uVar4);
  }
  else {
    check_support_language(uVar4,0x2c6bc2c8,puVar5[1],*puVar5);
    uVar4 = _FUN_0c233748;
  }
  vibrate_custom_timer_cb(uVar7,uVar4);
  iVar3 = FUN_0c1debbc(uVar2);
  uVar10 = 0;
  get_connect_state(iVar3,3);
  FUN_0c2eee14(iVar3,0x200ca518,0x99,0);
  FUN_0c1c308a(iVar3,1,0);
  FUN_0c1c303a(iVar3,0xff000000,0);
  FUN_0c1baf58(iVar3,0xcc,0x1d);
  FUN_0c1bafe2(iVar3,1,0x14,0x6b);
  uStack_13c = 0;
  func_0x0c4349c0(auStack_138,0,0x3c);
  iVar9 = puVar5[5];
  uVar4 = _FUN_0c233730;
  if (iVar9 == 0) {
LAB_0c2335e6:
    uVar4 = FUN_0c0645e0(uVar4);
    FUN_0c068350(&uStack_13c,0x40,0x2c64bb12,uVar4);
  }
  else {
    if (iVar9 == 0x7f) {
      uVar4 = 0x2c6a35e3;
      goto LAB_0c2335e6;
    }
    if (iVar9 == 0x100) {
      uVar4 = 0x2c6a35f3;
      goto LAB_0c2335e6;
    }
    if (iVar9 == 0x200) {
      uVar4 = 0x2c6a3601;
      goto LAB_0c2335e6;
    }
    iVar9 = FUN_0c2381b4();
    iVar11 = 0;
    do {
      uVar1 = uVar10 & 0xff;
      uVar10 = uVar10 + 1;
      if (((int)puVar5[5] >> uVar1 & 1U) != 0) {
        if (iVar9 < 2) {
          iVar8 = 0x2c696d84;
        }
        else {
          iVar8 = 0x2c694f94;
        }
        uVar4 = FUN_0c0645e0(*(undefined4 *)(iVar8 + (uVar10 % 7) * 4));
        FUN_0c068350(auStack_fc + iVar11 * 0x1e,0x1e,0x2c64bb12,uVar4);
        iVar11 = iVar11 + 1;
      }
    } while (uVar10 != 7);
    puVar12 = auStack_fc;
    for (iVar9 = 0; iVar11 != iVar9; iVar9 = iVar9 + 1) {
      FUN_0c0665b6(&uStack_13c,puVar12);
      puVar12 = puVar12 + 0x1e;
    }
  }
  if (iVar3 != 0) {
    vibrate_custom_timer_cb(iVar3,&uStack_13c);
  }
  uVar4 = FUN_0c1deba0(uVar2);
  if (*(char *)(puVar5 + 2) == '\0') {
    uVar7 = 0x2c6a3511;
  }
  else {
    uVar7 = 0x2c6a34ed;
  }
  ingore_call_or_msg(uVar4,uVar7);
  FUN_0c1bafe2(uVar4,1,0xe3,0x91);
  FUN_0c1bba44(uVar4,2);
  close_sync_timer(uVar4,&UNK_0c2aea5d,7,1);
LAB_0c2334b6:
  FUN_0c1f0008(uVar2);
  return;
}


