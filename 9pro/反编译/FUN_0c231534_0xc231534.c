// FUN_0c231534 @ 0xc231534  (thumb)

void FUN_0c231534(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c1c309a(param_1,0x28);
  FUN_0c3bdaba();
  FUN_0c1bba44();
  close_sync_timer();
  FUN_0c1bafe2();
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  FUN_0c1efff6(uVar1);
  uVar2 = FUN_0c0645e0(0x2c6a28f7);
  vibrate_custom_timer_cb(uVar1,uVar2);
  get_connect_state(uVar1,2);
  FUN_0c3dca68(0x230000,5);
  return;
}


