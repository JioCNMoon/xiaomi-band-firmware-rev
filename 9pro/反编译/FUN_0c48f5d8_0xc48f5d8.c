// FUN_0c48f5d8 @ 0xc48f5d8  (thumb)

ulonglong FUN_0c48f5d8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  uint uVar5;
  longlong in_d0;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar3 = iRam200ae244;
  uVar2 = uRam200ae240;
  uVar1 = uRam200ae234;
  uVar4 = uRam200ae230;
  uVar5 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (uVar5 < 0x7ff00000) {
    if (uVar5 < 0x40360000) {
      if (uVar5 < 0x3c800000) {
        FUN_0c485d6c(uRam200ae230,uRam200ae234);
        uVar6 = FUN_0c4860d8();
        return uVar6;
      }
      if (uVar5 < 0x3ff00000) {
        uVar7 = FUN_0c48a3a4();
        uVar4 = FUN_0c4860d8(uVar2,iVar3 + -0x80000000,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar7 = hal_gpio_pin_set(uVar4);
        uVar8 = FUN_0c485d6c(uRam200ae240,iRam200ae244,(int)uVar7);
        uVar6 = FUN_0c48632c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20) + -0x80000000,(int)uVar8,
                             (int)((ulonglong)uVar8 >> 0x20));
      }
      else {
        uVar7 = FUN_0c48a3a4();
        uVar4 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uRam200ae240,iRam200ae244);
        uVar7 = hal_gpio_pin_set(uVar4);
        iVar3 = iRam200ae244;
        uVar2 = uRam200ae240;
        uVar1 = uRam200ae234;
        uVar4 = uRam200ae230;
        uVar7 = FUN_0c485d6c(uRam200ae240,iRam200ae244,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar7 = FUN_0c48632c(uVar2,iVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                          (uVar4,uVar1,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      }
    }
    else {
      uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                        (uRam200ae230,uRam200ae234,uRam200ae238,uRam200ae23c,in_r3);
    }
    if (in_d0 < 0) {
      return ((ulonglong)((int)(uVar6 >> 0x20) + 0x80000000) << 0x20) + (uVar6 & 0xffffffff);
    }
  }
  else {
    if (in_d0 < 0) {
      uVar7 = FUN_0c48632c(uRam200ae230,uRam200ae234);
      uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar4,uVar1);
      return uVar6;
    }
    uVar7 = FUN_0c48632c(uRam200ae230,uRam200ae234);
    uVar6 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar4,uVar1);
  }
  return uVar6;
}


