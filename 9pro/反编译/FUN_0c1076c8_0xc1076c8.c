// FUN_0c1076c8 @ 0xc1076c8  (thumb)

undefined4 FUN_0c1076c8(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c48cd10();
  }
  else {
    FUN_0c48cbb8();
  }
  vibrator_run_delay();
  iVar1 = FUN_0c4865a8();
  if (iVar1 == 0) {
    hal_codec_set_adc_hbf_bypass_cnt();
  }
  FUN_0c107232();
  return 2;
}


