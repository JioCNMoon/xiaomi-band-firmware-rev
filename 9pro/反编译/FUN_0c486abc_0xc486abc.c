// FUN_0c486abc @ 0xc486abc  (thumb)

void FUN_0c486abc(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  FUN_0c4860d8(param_1,param_2,0,0x3df00000);
  FUN_0c486688();
  uVar1 = FUN_0c485fe4();
  uVar1 = FUN_0c4860d8((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,0x41f00000);
  hal_codec_set_adc_hbf_bypass_cnt(param_1,param_2,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  FUN_0c486688();
  return;
}


