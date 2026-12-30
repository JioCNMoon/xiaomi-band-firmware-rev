// FUN_0c486ab4 @ 0xc486ab4  (thumb)

void FUN_0c486ab4(void)

{
  undefined8 uVar1;
  undefined4 uStack00000000;
  undefined4 in_stack_00000004;
  
  uStack00000000 = in_stack_00000004;
  FUN_0c4860d8();
  FUN_0c486688();
  uVar1 = FUN_0c485fe4();
  FUN_0c4860d8((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x41f00000);
  hal_codec_set_adc_hbf_bypass_cnt();
  FUN_0c486688();
  return;
}


