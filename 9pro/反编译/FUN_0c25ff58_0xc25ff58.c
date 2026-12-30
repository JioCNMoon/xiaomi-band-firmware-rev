// FUN_0c25ff58 @ 0xc25ff58  (thumb)

undefined4 FUN_0c25ff58(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1debbc();
  uVar2 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar1,uVar2,0);
  vibrate_custom_timer_cb(uVar1,param_2);
  FUN_0c1bafe2(uVar1,2,0,0x44);
  return uVar1;
}


