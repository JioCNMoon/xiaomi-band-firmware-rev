// do_in_spp_service @ 0xc208054  (thumb)

void do_in_spp_service(void)

{
  int unaff_r4;
  undefined8 uVar1;
  
  FUN_0c1c304a();
  uVar1 = FUN_0c4860d8();
  FUN_0c485d6c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x3fe00000);
  FUN_0c4866c8();
  FUN_0c1bafe2();
  uVar1 = FUN_0c486028((float)(longlong)unaff_r4 / 10.0);
  uVar1 = FUN_0c4860d8((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x3fe00000);
  uVar1 = hal_codec_set_adc_hbf_bypass_cnt(0,0x3ff00000,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  uVar1 = FUN_0c4860d8((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x40700000);
  FUN_0c485d6c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x3fe00000);
  FUN_0c4866c8();
  FUN_0c1def2c();
  return;
}


