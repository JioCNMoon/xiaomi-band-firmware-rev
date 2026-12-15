// hal_codec_rs_adc_enable @ 0xc3da419  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_codec_rs_adc_enable(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  
  iVar1 = func_0x0c3a09a0();
  if (iVar1 == 0) {
    func_0x0ca4ef74(3,_LAB_0c3da44c);
    return;
  }
  func_0x0c3a0c34(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x44));
  *(undefined4 *)(iVar1 + 0x44) = in_stack_00000000;
  return;
}


