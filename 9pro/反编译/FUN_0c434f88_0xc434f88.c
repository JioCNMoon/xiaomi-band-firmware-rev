// FUN_0c434f88 @ 0xc434f88  (thumb)

undefined4 FUN_0c434f88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200c9098,0xff,0,param_4);
  FUN_0c434f78(uVar1,0x40);
  FUN_0c1baf58(uVar1,0x138,0x27d1);
  vibrate_custom_timer_cb(uVar1,param_2);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1c303a(uVar1,param_3,0);
  get_connect_state(uVar1,0);
  return uVar1;
}


