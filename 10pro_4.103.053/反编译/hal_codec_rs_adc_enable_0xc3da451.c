// hal_codec_rs_adc_enable @ 0xc3da451  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hal_codec_rs_adc_enable(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = func_0x0c3a09a0();
  if (iVar1 == 0) {
    func_0x0c3d83e8(3,_LAB_0c3da478,_LAB_0c3da474,0x49a,in_r3);
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x3c);
}


