// FUN_0c401ff0 @ 0xc401ff0  (thumb)

undefined4 FUN_0c401ff0(float param_1)

{
  undefined4 uVar1;
  undefined4 in_r3;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar2;
  
  if (!in_CY || in_ZR) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c486028(-param_1 / 104.64574);
    uVar2 = FUN_0c489108(uVar1);
    uVar2 = hal_codec_set_adc_hbf_bypass_cnt
                      (0,0x3ff00000,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_r3);
    FUN_0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0xa0000000,0x405fcf2e);
    uVar1 = FUN_0c4866c8();
  }
  return uVar1;
}


