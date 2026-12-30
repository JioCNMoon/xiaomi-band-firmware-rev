// FUN_0c3ee4c0 @ 0xc3ee4c0  (thumb)

int FUN_0c3ee4c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = hal_codec_set_dac_hbf_bypass_cnt();
  if (iVar1 == 0) {
    uVar2 = hal_codec_set_adc_hbf_bypass_cnt(param_1,param_2,param_3,param_4);
    uVar3 = FUN_0c48a3a4(uVar2);
    iVar1 = FUN_0c4865bc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xeb1c432d,0x3f1a36e2);
  }
  else {
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt(param_1,param_2,param_1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt(param_3,param_4,param_3,param_4);
  }
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


