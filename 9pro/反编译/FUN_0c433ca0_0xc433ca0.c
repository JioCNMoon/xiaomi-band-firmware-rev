// FUN_0c433ca0 @ 0xc433ca0  (thumb)

undefined4
FUN_0c433ca0(undefined4 param_1,short param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200c9098,0xff,0);
  FUN_0c1baf58(uVar1,(int)param_2,0x20);
  vibrate_custom_timer_cb(uVar1,param_3);
  FUN_0c1c308a(uVar1,param_4,0);
  FUN_0c1c303a(uVar1,param_5,0);
  get_connect_state(uVar1,3);
  return uVar1;
}


