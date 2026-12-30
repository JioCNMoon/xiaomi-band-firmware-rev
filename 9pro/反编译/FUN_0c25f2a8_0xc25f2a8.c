// FUN_0c25f2a8 @ 0xc25f2a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c25f2a8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined2 uStack_28;
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  if (iRam200cd13c != 0) {
    FUN_0c1c2784();
    iRam200cd13c = 0;
  }
  FUN_0c1c2cf2(uRam200cd128);
  uRam200cd124 = 0;
  bg_img_opa(0x24,1);
  FUN_0c258d74();
  FUN_0c258170(1);
  FUN_0c1c2f4a(uRam200cd128,0,0);
  FUN_0c1f0074(uRam200cd128,0,0);
  render_categories_list_item(uRam200cd128,0);
  FUN_0c1bba44(uRam200cd128,0x10);
  uVar5 = uRam200cd128;
  FUN_0c06b0e8(4,0x2c6b3024,0x2c6655dc,0x2c6b42d7);
  uStack_34 = 0;
  func_0x0c4349c0(auStack_30,0);
  func_0x0c4349f0(&uStack_34,0x200ca690,0x14);
  uStack_3c = uStack_28;
  uStack_3a = uStack_25;
  uStack_39 = uStack_24;
  uStack_38 = 0;
  FUN_0c06b0e8(6,0x2c6ae85e,0x2c6655dc,0x2c6b42d7,&uStack_34,&uStack_3c,5);
  uVar1 = FUN_0c1debbc(uVar5);
  FUN_0c2eee14(uVar1,0x200ca520,0x99,0);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1c308a(uVar1,2,0);
  get_connect_state(uVar1,0);
  uVar2 = FUN_0c0645e0(0x2c6ae0a7);
  check_support_language(uVar1,0x2c6550d3,uVar2,&uStack_3c);
  FUN_0c1bafe2(uVar1,2,0,0x49);
  iVar3 = FUN_0c1debbc(uVar5);
  FUN_0c1b913a(iVar3,0x130);
  FUN_0c2eee14(iVar3,0x200c90a8,0xff,0);
  FUN_0c1c308a(iVar3,2,0);
  get_connect_state(iVar3,0);
  uVar1 = FUN_0c0645e0(0x2c6b3043);
  vibrate_custom_timer_cb(iVar3,uVar1);
  FUN_0c1bafe2(iVar3,2,0,0xb9);
  FUN_0c1bc880(iVar3);
  if (0xb4 < (short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16))) {
    FUN_0c2eee14(iVar3,0x200ba28c,0xff,0);
  }
  uVar1 = FUN_0c1deba0(uVar5);
  ingore_call_or_msg(uVar1,0x2c6b3059);
  FUN_0c1bafe2(uVar1,2,0,0x1d6);
  uVar2 = FUN_0c1debbc(uVar5);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c434f78(uVar2,0x4a);
  FUN_0c2eee14(uVar2,0x200ca520,0x99,0);
  uVar4 = FUN_0c0645e0(0x2c6b307c);
  vibrate_custom_timer_cb(uVar2,uVar4);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xb,0,0xfffffffc);
  if (cRam200bd27b == '\0') {
    uVar5 = FUN_0c1bf09c(uVar5);
    FUN_0c1baf58(uVar5,0xb4,0x46);
    FUN_0c1c2f4a(uVar5,0,0);
    FUN_0c1f0074(uVar5,0,0);
    FUN_0c1c2faa(uVar5,0,0);
    FUN_0c1bbaba(uVar5,0x10);
    FUN_0c1bba44(uVar5,2);
    close_sync_timer(uVar5,&UNK_0c2dc359,4,0);
    FUN_0c1bafe2(uVar5,2,0,0);
  }
  else {
    FUN_0c06b0e8(4,0x2c6b3090,0x2c6655dc,0x2c6b42d7);
  }
  FUN_0c25f104(uRam200cd128);
  uVar5 = uRam200cd128;
  uVar1 = FUN_0c0645e0(_FUN_0c25f598);
  uVar1 = FUN_0c2580d0(uVar5,uVar1);
  FUN_0c1bafe2(uVar1,2,0,0x2d6);
  close_sync_timer(uVar1,&UNK_0c2d9201,7,0);
  uVar2 = FUN_0c0645e0(0x2c6ae0de);
  uVar2 = FUN_0c2580d0(uVar5,uVar2);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,8);
  close_sync_timer(uVar2,&UNK_0c2d9201,7,1);
  FUN_0c1c2efa(uVar5,0x20,0);
  FUN_0c25813c(uRam200cd128);
  return;
}


