// FUN_0c2db008 @ 0xc2db008  (thumb)

void FUN_0c2db008(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  while( true ) {
    FUN_0c1c2faa(param_1,param_3);
    FUN_0c1c309a(unaff_r6,0x55,0);
    FUN_0c1baf58(unaff_r6,0x144,0x8c);
    uVar1 = FUN_0c1debbc(unaff_r6);
    FUN_0c1baf58(uVar1,0x40);
    FUN_0c1bafe2(uVar1,1,0x1e,0x26);
    FUN_0c068300(unaff_r7 + 0xc,0x2c77f1f0,*(int *)(unaff_r7 + 4) + 1);
    vibrate_custom_timer_cb(uVar1,unaff_r7 + 0xc);
    FUN_0c1c308a(uVar1,2,0);
    FUN_0c1c309a(uVar1,0x7fff,0);
    uVar2 = async_cb();
    FUN_0c1c2f3a(uVar1,uVar2,0);
    FUN_0c1c2f4a(uVar1,0x19,0);
    FUN_0c2eebd0();
    FUN_0c1c0d2c(uVar1);
    FUN_0c1c2d28(uVar1);
    FUN_0c1c0d2c(uVar1);
    FUN_0c1c2d28(uVar1);
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    FUN_0c1c304a(uVar1,0xff,0);
    uVar1 = FUN_0c1debbc(unaff_r6);
    get_connect_state(uVar1,1);
    FUN_0c1baf58(uVar1,0x130,0x30);
    FUN_0c1bafe2(uVar1,1,0x72,0x1b);
    vibrate_custom_timer_cb
              (uVar1,*(undefined4 *)(*(int *)(unaff_r9 + 0x1d8) + *(int *)(unaff_r7 + 4) * 8 + 4));
    FUN_0c1c308a(uVar1,1,0);
    close_audio_opus(uVar1);
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    FUN_0c1c304a(uVar1,0xff,0);
    uVar1 = FUN_0c1debbc(unaff_r6);
    get_connect_state(uVar1,1);
    FUN_0c1baf58(uVar1,0x130,0x22);
    FUN_0c1bafe2(uVar1,1,0x72,0x4d);
    vibrate_custom_timer_cb
              (uVar1,*(undefined4 *)(*(int *)(unaff_r9 + 0x1d8) + *(int *)(unaff_r7 + 4) * 8));
    FUN_0c1c308a(uVar1,1,0);
    FUN_0c4336dc(uVar1);
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    unaff_r5 = unaff_r5 + 1;
    if (*(ushort *)(unaff_r9 + 0x1d6) <= unaff_r5) break;
    *(int *)(unaff_r7 + 4) = (int)(short)unaff_r5;
    param_1 = FUN_0c1bf09c();
    FUN_0c1f0074(param_1,0);
    FUN_0c1bbaba(param_1,0x10);
    uVar1 = async_cb();
    FUN_0c1c2f3a(param_1,uVar1,0);
    FUN_0c1c2f4a(param_1,0x19,0);
    param_3 = 0;
    unaff_r6 = param_1;
  }
  FUN_0c269448();
  return;
}


