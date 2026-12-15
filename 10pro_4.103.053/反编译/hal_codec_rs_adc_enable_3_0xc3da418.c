// hal_codec_rs_adc_enable_3 @ 0xc3da418  (thumb)

void hal_codec_rs_adc_enable_3(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  
  iVar1 = FUN_0c3a09a0();
  if (iVar1 != 0) {
    FUN_0c3a0c34(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x44));
    *(undefined4 *)(iVar1 + 0x44) = in_stack_00000000;
    return;
  }
  FUN_0ca4ef74(3,0x2cc18c64);
  return;
}


