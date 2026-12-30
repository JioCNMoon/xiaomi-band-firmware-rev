// FUN_0c21c178 @ 0xc21c178  (thumb)

void FUN_0c21c178(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c2eee14();
  FUN_0c1c308a();
  FUN_0c0645e0(0x2c69aebb);
  vibrate_custom_timer_cb();
  watch_sport_swim_outdoor();
  uVar1 = lv_led();
  FUN_0c1baf58(uVar1,0x144,0x50);
  uVar2 = FUN_0c0645e0(0x2c69ac30);
  FUN_0c3bdb78(uVar1,0x2c64bb12,uVar2);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c3bdb54(uVar1,uVar2);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1bafe2(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c296a69,7);
  return;
}


