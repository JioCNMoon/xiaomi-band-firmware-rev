// FUN_0c426078 @ 0xc426078  (thumb)

float FUN_0c426078(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_0c486028(param_1);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar1 = (undefined4)uVar6;
  iVar2 = FUN_0c4865bc(uVar1,uVar4,0x745d1746,0x3fd745d1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c4865bc(uVar1,uVar4,0x745d1746,0x3fe745d1);
    if (iVar2 == 0) {
      iVar2 = FUN_0c4865bc(uVar1,uVar4,0xd1745d17,0x3fed1745);
      if (iVar2 == 0) {
        hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar4,0xe8ba2e8c,0x3fee8ba2);
        fVar3 = (float)FUN_0c4866c8();
        param_1 = 0.984375;
        fVar5 = fVar3 * 7.5625;
      }
      else {
        hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar4,0xa2e8ba2f,0x3fea2e8b);
        fVar3 = (float)FUN_0c4866c8();
        param_1 = 0.9375;
        fVar5 = fVar3 * 7.5625;
      }
    }
    else {
      hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar4,0x1745d174,0x3fe1745d);
      fVar3 = (float)FUN_0c4866c8();
      param_1 = 0.75;
      fVar5 = fVar3 * 7.5625;
    }
    param_1 = param_1 + fVar5 * fVar3;
  }
  else {
    param_1 = param_1 * 7.5625 * param_1;
  }
  return param_1;
}


