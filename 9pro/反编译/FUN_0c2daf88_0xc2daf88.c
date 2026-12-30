// FUN_0c2daf88 @ 0xc2daf88  (thumb)

void FUN_0c2daf88(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  FUN_0c1c2f3a();
  FUN_0c1c2f4a();
  compass_test();
  FUN_0c1c073c(*unaff_r4,unaff_r6 + -2);
  watch_sport_swim_outdoor();
  for (; unaff_r5 < *(ushort *)(unaff_r9 + 0x1d6); unaff_r5 = unaff_r5 + 1) {
    *(int *)(unaff_r7 + 4) = (int)(short)unaff_r5;
    uVar1 = FUN_0c1bf09c();
    FUN_0c1f0074(uVar1,0);
    FUN_0c1bbaba(uVar1,0x10);
    uVar2 = async_cb();
    FUN_0c1c2f3a(uVar1,uVar2,0);
    FUN_0c1c2f4a(uVar1,0x19,0);
    FUN_0c1c2faa(uVar1,0);
    FUN_0c1c309a(uVar1,0x55,0);
    FUN_0c1baf58(uVar1,0x144,0x8c);
    uVar2 = FUN_0c1debbc(uVar1);
    FUN_0c1baf58(uVar2,0x40);
    FUN_0c1bafe2(uVar2,1,0x1e,0x26);
    FUN_0c068300(unaff_r7 + 0xc,0x2c77f1f0,*(int *)(unaff_r7 + 4) + 1);
    vibrate_custom_timer_cb(uVar2,unaff_r7 + 0xc);
    FUN_0c1c308a(uVar2,2,0);
    FUN_0c1c309a(uVar2,0x7fff,0);
    uVar3 = async_cb();
    FUN_0c1c2f3a(uVar2,uVar3,0);
    FUN_0c1c2f4a(uVar2,0x19,0);
    FUN_0c2eebd0();
    FUN_0c1c0d2c(uVar2,0x200cafa0,0);
    FUN_0c1c2d28(uVar2,0x200cafa0,0);
    FUN_0c1c0d2c(uVar2,0x200c9088,0);
    FUN_0c1c2d28(uVar2,0x200c9088,0);
    uVar3 = async_cb();
    FUN_0c1c303a(uVar2,uVar3,0);
    FUN_0c1c304a(uVar2,0xff,0);
    uVar2 = FUN_0c1debbc(uVar1);
    get_connect_state(uVar2,1);
    FUN_0c1baf58(uVar2,0x130,0x30);
    FUN_0c1bafe2(uVar2,1,0x72,0x1b);
    vibrate_custom_timer_cb
              (uVar2,*(undefined4 *)(*(int *)(unaff_r9 + 0x1d8) + *(int *)(unaff_r7 + 4) * 8 + 4));
    FUN_0c1c308a(uVar2,1,0);
    close_audio_opus(uVar2);
    uVar3 = async_cb();
    FUN_0c1c303a(uVar2,uVar3,0);
    FUN_0c1c304a(uVar2,0xff,0);
    uVar1 = FUN_0c1debbc(uVar1);
    get_connect_state(uVar1,1);
    FUN_0c1baf58(uVar1,0x130,0x22);
    FUN_0c1bafe2(uVar1,1,0x72,0x4d);
    vibrate_custom_timer_cb
              (uVar1,*(undefined4 *)(*(int *)(unaff_r9 + 0x1d8) + *(int *)(unaff_r7 + 4) * 8));
    FUN_0c1c308a(uVar1,1,0);
    FUN_0c4336dc(uVar1);
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
  }
  FUN_0c269448();
  return;
}


