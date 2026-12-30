// FUN_0c2de80c @ 0xc2de80c  (thumb)

undefined4 FUN_0c2de80c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1debbc();
  FUN_0c1c308a(uVar1,1,0);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  vibrate_custom_timer_cb(uVar1,param_2);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  return uVar1;
}


