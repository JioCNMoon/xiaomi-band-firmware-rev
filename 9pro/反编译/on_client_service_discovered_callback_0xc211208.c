// on_client_service_discovered_callback @ 0xc211208  (thumb)

void on_client_service_discovered_callback(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int unaff_r4;
  
  get_connect_state();
  FUN_0c1c308a();
  FUN_0c2eee14();
  FUN_0c1c303a();
  FUN_0c0645e0(0x2c69767f);
  vibrate_custom_timer_cb();
  FUN_0c1bafe2();
  FUN_0c2eee14();
  check_support_language();
  FUN_0c1c13a8();
  FUN_0c1c303a();
  FUN_0c1bafe2();
  FUN_0c06b0e8(6,0x2c697ef0,0x2c697ecc,0x2c6995ab);
  FUN_0c1bafe2();
  FUN_0c1bafe2();
  FUN_0c1bba44();
  close_sync_timer();
  close_sync_timer();
  if (iRam200cabf8 == 0) {
    iRam200cabf8 = FUN_0c1da288(&UNK_0c296759,10);
  }
  *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) & 0xfe;
  FUN_0c1d86bc();
  if (unaff_r4 != 0) {
    uVar1 = FUN_0c1c073c();
    uVar2 = FUN_0c1c073c();
    uVar3 = FUN_0c1c073c();
    uVar4 = FUN_0c1c073c();
    uVar5 = FUN_0c0645e0(0x2c69767f);
    vibrate_custom_timer_cb(uVar1,uVar5);
    FUN_0c06b0e8(6,0x2c648194,0x2c697f1e,0x2c6990b9);
    if (cRam200b9718 == '\0') {
      FUN_0c06b0e8(6,0x2c697f4d,0x2c697f35,0x2c6990b9);
      FUN_0c1bba44(uVar4,1);
      FUN_0c1bbaba(uVar3,1);
      FUN_0c3bda96(uVar3,0x2c697a2d);
      FUN_0c1bafe2(uVar3,5,0,0xfffffff1);
      check_support_language(uVar2,0x2c698dc6,0,0);
      uVar1 = extraout_r1;
    }
    else {
      FUN_0c06b0e8(6,0x2c697f6e,0x2c697f35,0x2c6990b9);
      FUN_0c1bbaba(uVar4,1);
      FUN_0c1bbaba(uVar3,1);
      FUN_0c1bafe2(uVar4,4,0x16,0xfffffff1);
      FUN_0c1bafe2(uVar3,6,0xffffffea,0xfffffff1);
      if (cRam200b9718 == '\x01') {
        FUN_0c3bda96(uVar3,0x2c697a77);
        *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) & 0xfe;
        FUN_0c1d86bc();
        uVar1 = extraout_r1_00;
      }
      else {
        FUN_0c3bda96(uVar3,0x2c697a2d);
        uVar1 = extraout_r1_01;
      }
    }
    FUN_0c473f98(uVar2,uVar1,uRam200ba070,uRam200ba074);
  }
  FUN_0c1f0008();
  return;
}


