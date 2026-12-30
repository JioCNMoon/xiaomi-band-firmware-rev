// FUN_0c4884f8 @ 0xc4884f8  (thumb)

undefined8 FUN_0c4884f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = hal_codec_set_adc_hbf_bypass_cnt(param_1,param_2,param_1,param_2);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar3 = FUN_0c48632c((int)uVar3,uVar2,(int)uVar3,uVar2);
  iVar1 = hal_codec_set_dac_hbf_bypass_cnt(param_1,param_2,param_1,param_2);
  if (iVar1 == 0) {
    uVar3 = FUN_0c488450((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x21);
  }
  return uVar3;
}


