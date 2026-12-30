// FUN_0c4333fc @ 0xc4333fc  (thumb)

undefined4 FUN_0c4333fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1debbc();
  FUN_0c1baf58(uVar1,0x130,0x27d1);
  FUN_0c2eee14(uVar1,param_2,0xff,0);
  FUN_0c1c303a(uVar1,param_3,0);
  vibrate_custom_timer_cb(uVar1,param_4);
  return uVar1;
}


