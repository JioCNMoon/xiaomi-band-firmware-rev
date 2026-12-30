// FUN_0c433a80 @ 0xc433a80  (thumb)

void FUN_0c433a80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  FUN_0c1baf58(param_1,0x144,0x50);
  FUN_0c1c2f3a(param_1,param_2,0);
  FUN_0c1c2f4a(param_1,0xff,0);
  FUN_0c1c309a(param_1,0x28,0);
  FUN_0c1bafe2(param_1,5,0,param_3);
  close_sync_timer(param_1,param_5,7,param_6);
  uVar1 = FUN_0c1debbc(param_1);
  FUN_0c1efff6();
  FUN_0c1b913a(uVar1,0x114);
  FUN_0c1c308a(uVar1,2,0);
  get_connect_state(uVar1,3);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  vibrate_custom_timer_cb(uVar1,param_4);
  FUN_0c1c303a(uVar1,0xffffffff,0);
  return;
}


