// FUN_0c21fad8 @ 0xc21fad8  (thumb)

void FUN_0c21fad8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1debbc();
  close_audio_opus();
  get_connect_state(uVar1,0);
  FUN_0c1b913a(uVar1,0x150);
  uVar2 = FUN_0c0645e0(0x2c69aebb);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1bafe2(uVar1,2,0,0xba);
  uVar1 = lv_led();
  uVar2 = FUN_0c0645e0(0x2c69ac30);
  FUN_0c3bdb78(uVar1,0x2c64bb12,uVar2);
  FUN_0c1baf58(uVar1,0x144,0x50);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c3bdb54(uVar1,uVar2);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1bafe2(uVar1,2,0,0x18c);
  close_sync_timer(uVar1,&UNK_0c2a34b1,7,0);
  return;
}


