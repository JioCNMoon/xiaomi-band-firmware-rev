// FUN_0c2314dc @ 0xc2314dc  (thumb)

void FUN_0c2314dc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  
  FUN_0c2eee14(param_1,0x200c90b8,0x99);
  FUN_0c1b913a();
  get_connect_state();
  FUN_0c0645e0(0x2c6a28e6);
  vibrate_custom_timer_cb();
  FUN_0c1c308a();
  watch_sport_swim_outdoor();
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


