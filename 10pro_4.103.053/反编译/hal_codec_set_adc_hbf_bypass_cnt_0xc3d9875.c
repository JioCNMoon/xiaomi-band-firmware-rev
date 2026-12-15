// hal_codec_set_adc_hbf_bypass_cnt @ 0xc3d9875  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_codec_set_adc_hbf_bypass_cnt(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c3a09a0();
  if (iVar1 == 0) {
    func_0x0ca4ef74(3,_LAB_0c3d98a8);
    return;
  }
  if (param_1 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a09f0);
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


