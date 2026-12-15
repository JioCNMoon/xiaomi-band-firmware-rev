// hal_codec_set_adc_hbf_bypass_cnt_2 @ 0xc3d9874  (thumb)

void hal_codec_set_adc_hbf_bypass_cnt_2(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c3a09a0();
  if (iVar1 == 0) {
    FUN_0ca4ef74(3,0x2cc18c64);
    return;
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return;
  }
  FUN_0ca4ef74(3,0x2cc0aedc);
  return;
}


