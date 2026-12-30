// FUN_0c48adb0 @ 0xc48adb0  (thumb)

undefined8 FUN_0c48adb0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong in_d0;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar4 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar3 = uVar4 & 0x7fffffff;
  if (uVar3 < 0x3ff00000) {
    if (0x3fdfffff < uVar3) {
      if (-1 < in_d0) {
        uVar7 = hal_codec_set_adc_hbf_bypass_cnt(0,0x3ff00000);
        uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
        uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
        uVar1 = (undefined4)uVar7;
        uVar7 = FUN_0c48c9d0(uVar1);
        uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
        uVar8 = FUN_0c4860d8(uVar1,uVar2,0xdfdf709,0x3f023de1);
        uVar8 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x7501b288,0x3f49efe0);
        uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar2);
        uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0xb5688f3b,0x3fa48228);
        uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar2);
        uVar8 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0xe884455,0x3fc9c155);
        uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar2);
        uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x3eb6f7d,0x3fd4d612);
        uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar2);
        uVar8 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x55555555,0x3fc55555);
        uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar2);
        uVar6 = FUN_0c4860d8(uVar1,uVar2,0xb12e9282,0x3fb3b8c5);
        uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x1b8d0159,0x3fe6066c);
        uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar1,uVar2);
        uVar6 = FUN_0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9c598ac8,0x40002ae5);
        uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar1,uVar2);
        uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x1c8a2d4b,0x40033a27);
        uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar1,uVar2);
        uVar6 = FUN_0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
        uVar8 = FUN_0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar6,
                             (int)((ulonglong)uVar6 >> 0x20));
        uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar5);
        uVar6 = FUN_0c4860d8(0,uVar5,0,uVar5);
        uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                          (uVar1,uVar2,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        uVar7 = FUN_0c485d6c((int)uVar7,uVar5,0,uVar5);
        uVar7 = FUN_0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                             (int)((ulonglong)uVar7 >> 0x20));
        uVar7 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                             (int)((ulonglong)uVar7 >> 0x20));
        uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,uVar5);
        uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
        uVar7 = FUN_0c485d6c((int)uVar7,uVar1,(int)uVar7,uVar1);
        return uVar7;
      }
      uVar7 = FUN_0c485d6c();
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
      uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar1 = (undefined4)uVar7;
      uVar7 = FUN_0c4860d8(uVar1,uVar2,0xdfdf709,0x3f023de1);
      uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x7501b288,0x3f49efe0);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar1,uVar2);
      uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xb5688f3b,0x3fa48228);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar1,uVar2);
      uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xe884455,0x3fc9c155);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar1,uVar2);
      uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x3eb6f7d,0x3fd4d612);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar1,uVar2);
      uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x55555555,0x3fc55555);
      uVar8 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar1,uVar2);
      uVar7 = FUN_0c48c9d0(uVar1);
      uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar6 = FUN_0c4860d8(uVar1,uVar2,0xb12e9282,0x3fb3b8c5);
      uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x1b8d0159,0x3fe6066c);
      uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar1,uVar2);
      uVar6 = FUN_0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9c598ac8,0x40002ae5);
      uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar1,uVar2);
      uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x1c8a2d4b,0x40033a27);
      uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar1,uVar2);
      uVar6 = FUN_0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
      uVar8 = FUN_0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar6,
                           (int)((ulonglong)uVar6 >> 0x20));
      uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar5);
      uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x33145c07,0x3c91a626);
      uVar7 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar5);
      uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar7 = FUN_0c485d6c((int)uVar7,uVar1,(int)uVar7,uVar1);
      uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                        (0x54442d18,0x400921fb,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      return uVar7;
    }
    if (uVar3 < 0x3c600001) {
      return 0x3ff921fb54442d18;
    }
    uVar7 = FUN_0c4860d8();
    uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar1 = (undefined4)uVar7;
    uVar7 = FUN_0c4860d8(uVar1,uVar2,0xdfdf709,0x3f023de1);
    uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x7501b288,0x3f49efe0);
    uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar1,uVar2);
    uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xb5688f3b,0x3fa48228,in_r3);
    uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar1,uVar2);
    uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xe884455,0x3fc9c155);
    uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar1,uVar2);
    uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x3eb6f7d,0x3fd4d612);
    uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar1,uVar2);
    uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x55555555,0x3fc55555);
    uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar1,uVar2);
    uVar8 = FUN_0c4860d8(uVar1,uVar2,0xb12e9282,0x3fb3b8c5);
    uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x1b8d0159,0x3fe6066c);
    uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar2);
    uVar8 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x9c598ac8,0x40002ae5);
    uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar2);
    uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x1c8a2d4b,0x40033a27);
    uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar2);
    uVar8 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff00000);
    FUN_0c48632c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                 (int)((ulonglong)uVar8 >> 0x20));
    uVar7 = FUN_0c4860d8();
    hal_codec_set_adc_hbf_bypass_cnt
              (0x33145c07,0x3c91a626,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = hal_codec_set_adc_hbf_bypass_cnt();
    uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                      (0x54442d18,0x3ff921fb,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    return uVar7;
  }
  if (uVar3 != 0x3ff00000 || (int)in_d0 != 0) {
    uVar7 = hal_codec_set_adc_hbf_bypass_cnt();
    uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar7 = FUN_0c48632c((int)uVar7,uVar1,(int)uVar7,uVar1);
    return uVar7;
  }
  if (0 < (int)uVar4) {
    return 0;
  }
  return 0x400921fb54442d18;
}


