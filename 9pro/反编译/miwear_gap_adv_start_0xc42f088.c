// miwear_gap_adv_start @ 0xc42f088  (thumb)

void miwear_gap_adv_start(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c1bf09c();
  FUN_0c1baf58(uVar1,0x148,0x27d1);
  FUN_0c1c309a(uVar1,0x18,0);
  FUN_0c1c2f3a(uVar1,0xff000000,0);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1f0074(uVar1,0);
  nuttx_audio_decode_open(uVar1,4);
  FUN_0c1bbaba(uVar1,0x10);
  FUN_0c1bafe2(uVar1,2,0);
  close_sync_timer(uVar1,&UNK_0c346a51,7,*param_2);
  FUN_0c2c6aac(uVar1,param_2);
  uVar2 = lv_led(param_1);
  FUN_0c1baf58(uVar2,0xf0,0x60);
  FUN_0c1c2f3a(uVar2,0xff222222,0);
  FUN_0c1c309a(uVar2,0x32,0);
  FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
  uVar3 = FUN_0c0645e0(0x2c76c88b);
  FUN_0c3bdb78(uVar2,0x2c64bb12,uVar3);
  close_sync_timer(uVar2,&UNK_0c346a29,7,*param_2);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,8);
  uVar1 = lv_led(param_1);
  FUN_0c1baf58(uVar1,0xf0,0x60);
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  FUN_0c1c309a(uVar1,0x32,0);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  uVar3 = FUN_0c0645e0(0x2c6d446a);
  FUN_0c3bdb78(uVar1,0x2c64bb12,uVar3);
  close_sync_timer(uVar1,&UNK_0c346c51,7,*param_2);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,8);
  FUN_0c1c2efa(param_1,4,0);
  return;
}


