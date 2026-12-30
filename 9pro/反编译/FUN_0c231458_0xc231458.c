// FUN_0c231458 @ 0xc231458  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c231458(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  
  FUN_0c06b0e8(param_1,0x2c6a28b3,___file_copy);
  if (iRam200cba70 != 0) {
    FUN_0c2313e0();
  }
  uVar1 = FUN_0c1deba0(*unaff_r6);
  ingore_call_or_msg(uVar1,0x2c69ae4d);
  FUN_0c1bafe2(uVar1,2,0,0x59);
  uVar2 = FUN_0c1debbc(*unaff_r6);
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  FUN_0c1baf58(uVar2,0x130,0x32);
  get_connect_state(uVar2,2);
  uVar3 = FUN_0c0645e0(0x2c6a28d5);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  uVar1 = FUN_0c1debbc(*unaff_r6);
  FUN_0c2eee14(uVar1,0x200c90b8,0x99,0);
  FUN_0c1b913a(uVar1,0x130);
  get_connect_state(uVar1,0);
  uVar3 = FUN_0c0645e0(0x2c6a28e6);
  vibrate_custom_timer_cb(uVar1,uVar3);
  FUN_0c1c308a(uVar1,2,0);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0);
  uVar1 = lv_led(*unaff_r6);
  FUN_0c1baf58(uVar1,0x144,0x50);
  FUN_0c1c309a(uVar1,0x28,0);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c2b18d5,7,0);
  FUN_0c1bafe2(uVar1,2,0,0x18c);
  uVar1 = FUN_0c1debbc(uVar1);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  FUN_0c1efff6(uVar1);
  uVar2 = FUN_0c0645e0(0x2c6a28f7);
  vibrate_custom_timer_cb(uVar1,uVar2);
  get_connect_state(uVar1,2);
  FUN_0c3dca68(0x230000,5);
  return;
}


