// media_data_auto_change_song @ 0xc432404  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void media_data_auto_change_song(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  undefined4 *puVar5;
  undefined1 auStack_98 [132];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_10 = unaff_r5[3];
  puVar5 = (undefined4 *)unaff_r5[4];
  uStack_8 = unaff_r5[5];
  uStack_14 = puVar5[1];
  uStack_c = puVar5[2];
  if (param_1 == 0) {
    FUN_0c06b0e8(6,_TAI_close,0x2c6cd062,0x2c76d91c);
  }
  else {
    uVar1 = FUN_0c1bf09c(param_1,param_2,*unaff_r5,*puVar5);
    FUN_0c1ba638();
    FUN_0c2f3a00(uVar1);
    FUN_0c1bbaba(uVar1,0x10);
    FUN_0c1baf58(uVar1,0x150,0x1e0);
    nuttx_audio_decode_open(uVar1,10);
    uVar2 = FUN_0c1debbc(uVar1);
    close_audio_opus();
    uVar3 = FUN_0c0645e0(0x2c6cb8d2);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1b913a(uVar2,0x138);
    FUN_0c1c308a(uVar2,2,0);
    get_connect_state(uVar2,3);
    FUN_0c1bafe2(uVar2,2,0);
    uVar3 = FUN_0c1debbc(uVar1);
    FUN_0c1b913a(uVar3,0x138);
    FUN_0c2eee14(uVar3,0x200ca520,0xff,0);
    uVar4 = FUN_0c0645e0(0x2c6c7156);
    vibrate_custom_timer_cb(uVar3,uVar4);
    FUN_0c1c308a(uVar3,2,0);
    FUN_0c1c303a(uVar3,0xff999999,0);
    FUN_0c45c938(auStack_98);
    vibrate_custom_timer_cb(uVar3,auStack_98);
    get_connect_state(uVar3,3);
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,0x10);
    uVar1 = lv_led(uVar1);
    FUN_0c1baf58(uVar1,0xf0,0x60);
    FUN_0c3bdaba(uVar1,0xff222222);
    watch_sport_swim_outdoor(uVar1,uVar3,0xe,0,0x18);
    FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
    uVar2 = FUN_0c0645e0(0x2c689911);
    FUN_0c3bdb78(uVar1,uVar2);
    FUN_0c1c309a(uVar1,0x32,0);
    uVar2 = async_cb();
    FUN_0c3bdb30(uVar1,uVar2);
    FUN_0c1bba44(uVar1,2);
    close_sync_timer(uVar1,&UNK_0c31aaa9,7,0);
  }
  return;
}


