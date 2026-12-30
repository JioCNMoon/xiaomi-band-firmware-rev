// on_bts_gatts_notify_sent @ 0xc211312  (thumb)

void on_bts_gatts_notify_sent(void)

{
  undefined4 uVar1;
  int *unaff_r9;
  
  uVar1 = FUN_0c1c073c();
  FUN_0c0645e0(0x2c69767f);
  vibrate_custom_timer_cb();
  FUN_0c06b0e8(6,0x2c648194,0x2c697f1e,0x2c6990b9);
  if (cRam200b9718 == '\0') {
    FUN_0c06b0e8(6,0x2c697f4d,0x2c697f35,0x2c6990b9);
    FUN_0c1bba44(uVar1,1);
    FUN_0c1bbaba();
    FUN_0c3bda96();
    FUN_0c1bafe2();
    check_support_language();
  }
  else {
    FUN_0c06b0e8(6,0x2c697f6e,0x2c697f35,0x2c6990b9);
    FUN_0c1bbaba(uVar1,1);
    FUN_0c1bbaba();
    FUN_0c1bafe2(uVar1,4,0x16,0xfffffff1);
    FUN_0c1bafe2();
    if (cRam200b9718 == '\x01') {
      FUN_0c3bda96();
      *(byte *)(*unaff_r9 + 0x14) = *(byte *)(*unaff_r9 + 0x14) & 0xfe;
      FUN_0c1d86bc();
    }
    else {
      FUN_0c3bda96();
    }
  }
  FUN_0c473f98();
  FUN_0c1f0008();
  return;
}


