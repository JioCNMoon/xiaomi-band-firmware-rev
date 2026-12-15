// hal_codec_rs_adc_enable_4 @ 0xc3da450  (thumb)

undefined4 hal_codec_rs_adc_enable_4(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0c3a09a0();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x3c);
  }
  FUN_0c3d83e8(3,0x2cc18c64,0x2cc19b98,0x49a,in_r3);
  return 0;
}


