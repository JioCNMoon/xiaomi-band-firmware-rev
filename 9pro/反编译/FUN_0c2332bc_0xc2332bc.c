// FUN_0c2332bc @ 0xc2332bc  (thumb)

void FUN_0c2332bc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  close_sync_timer();
  FUN_0c1bafe2();
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  FUN_0c1efff6(uVar1);
  uVar2 = FUN_0c0645e0(0x2c6a18c3);
  vibrate_custom_timer_cb(uVar1,uVar2);
  get_connect_state(uVar1,2);
  return;
}


