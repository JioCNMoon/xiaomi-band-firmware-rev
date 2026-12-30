// FUN_0c29a38c @ 0xc29a38c  (thumb)

void FUN_0c29a38c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c1bafe2(param_1,5);
  close_sync_timer();
  uVar1 = FUN_0c1debbc();
  FUN_0c1b913a(uVar1,0x114);
  FUN_0c1c308a(uVar1,2);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff);
  uVar2 = FUN_0c0645e0(0x2c69fee6);
  vibrate_custom_timer_cb(uVar1,uVar2);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,9);
  uRam200a9f50 = 0;
  return;
}


