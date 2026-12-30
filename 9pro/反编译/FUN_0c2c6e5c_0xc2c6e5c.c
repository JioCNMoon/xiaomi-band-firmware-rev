// FUN_0c2c6e5c @ 0xc2c6e5c  (thumb)

void FUN_0c2c6e5c(void)

{
  int unaff_r7;
  undefined8 uVar1;
  
  FUN_0c1c304a();
  uVar1 = FUN_0c4860d8();
  FUN_0c485d6c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x3fe00000);
  FUN_0c4866c8();
  FUN_0c1bafe2();
  uVar1 = FUN_0c486028((float)(longlong)*(int *)(unaff_r7 + 0xc) / 10.0);
  uVar1 = FUN_0c4860d8((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x3fe00000);
  uVar1 = hal_codec_set_adc_hbf_bypass_cnt(0,0x3ff00000,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  uVar1 = FUN_0c4860d8((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x40700000);
  FUN_0c485d6c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x3fe00000);
  FUN_0c4866c8();
  FUN_0c1def2c();
  return;
}


