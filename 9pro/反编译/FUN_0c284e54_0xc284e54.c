// FUN_0c284e54 @ 0xc284e54  (thumb)

void FUN_0c284e54(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  
  FUN_0c1c303a();
  FUN_0c2eee14(*unaff_r4,0x200ce694,0xff,0);
  FUN_0c1bc880(*unaff_r4);
  FUN_0c284b38(*unaff_r4);
  watch_sport_swim_outdoor(*unaff_r4,*unaff_r6,0xe,0);
  uVar1 = FUN_0c1debbc();
  uRam200ce6f4 = uVar1;
  uVar2 = FUN_0c0645e0(0x2c6c1e82);
  vibrate_custom_timer_cb(uVar1,uVar2);
  uVar1 = async_cb();
  FUN_0c1c303a(uRam200ce6f4,uVar1,0);
  FUN_0c2eee14(uRam200ce6f4,0x200c9098,0xff,0);
  FUN_0c1b913a(uRam200ce6f4,0x130);
  get_connect_state(uRam200ce6f4,0);
  FUN_0c1c308a(uRam200ce6f4,2,0);
  watch_sport_swim_outdoor(uRam200ce6f4,*unaff_r4,0xe,0);
  return;
}


