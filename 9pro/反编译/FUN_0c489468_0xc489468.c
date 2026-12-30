// FUN_0c489468 @ 0xc489468  (thumb)

longlong FUN_0c489468(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  ulonglong in_d0;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  
  uVar5 = (uint)(in_d0 >> 0x20);
  uVar8 = uVar5 & 0x7fffffff;
  if (uVar8 < 0x44100000) {
    if (uVar8 < 0x3fdc0000) {
      if (uVar8 < 0x3e200000) {
        uVar11 = FUN_0c485d6c();
        iVar1 = FUN_0c4865f8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
        if (iVar1 != 0) {
          return ((ulonglong)uVar5 << 0x20) + (in_d0 & 0xffffffff);
        }
      }
      uVar5 = 0xffffffff;
      uVar13 = in_d0;
    }
    else {
      uVar11 = FUN_0c48a3a4();
      uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar9 = (undefined4)uVar11;
      if (uVar8 < 0x3ff30000) {
        if (uVar8 < 0x3fe60000) {
          uVar11 = FUN_0c485d6c(uVar9,uVar7,uVar9,uVar7);
          uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
          uVar3 = 0x40000000;
        }
        else {
          uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar9,uVar7,0,0x3ff00000);
          uVar3 = 0x3ff00000;
        }
        uVar5 = (uint)(0x3fe5ffff < uVar8);
        uVar12 = FUN_0c485d6c(uVar9,uVar7,0,uVar3);
        uVar13 = FUN_0c48632c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                              (int)((ulonglong)uVar12 >> 0x20));
      }
      else if (uVar8 < 0x40038000) {
        uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar9,uVar7,0,0x3ff80000);
        uVar5 = 2;
        uVar12 = FUN_0c4860d8(uVar9,uVar7,0,0x3ff80000);
        uVar12 = FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
        uVar13 = FUN_0c48632c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                              (int)((ulonglong)uVar12 >> 0x20));
      }
      else {
        uVar13 = FUN_0c48632c(0,0xbff00000,uVar9,uVar7);
        uVar5 = 3;
      }
    }
    uVar6 = (undefined4)(uVar13 >> 0x20);
    uVar4 = (undefined4)uVar13;
    uVar11 = FUN_0c4860d8(uVar4,uVar6,uVar4,uVar6,in_r3);
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar7 = (undefined4)uVar11;
    uVar11 = FUN_0c4860d8(uVar7,uVar3,uVar7,uVar3);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar9 = (undefined4)uVar11;
    uVar11 = FUN_0c4860d8(uVar9,uVar2,0xe322da11,0x3f90ad3a);
    uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x24760deb,0x3fa97b4b);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar2);
    uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xa0d03d51,0x3fb10d66);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar2);
    uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xc54c206e,0x3fb745cd);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar2);
    uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x920083ff,0x3fc24924);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar2);
    uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x5555550d,0x3fd55555);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar7,uVar3);
    uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar12 = FUN_0c4860d8(uVar9,uVar2,0x2c6a6c2f,0xbfa2b444);
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x52defd9a,0x3fadde2d);
    uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar2);
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xaf749a6d,0x3fb3b0f2);
    uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar2);
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xfe231671,0x3fbc71c6);
    uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar2);
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x9998ebc4,0x3fc99999);
    uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar9,uVar2);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if (uVar5 == 0xffffffff) {
      uVar11 = FUN_0c485d6c((int)uVar11,uVar7,(int)uVar12,uVar9);
      uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar4,uVar6);
      lVar10 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar4,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      return lVar10;
    }
    uVar11 = FUN_0c485d6c((int)uVar11,uVar7,(int)uVar12,uVar9);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar4,uVar6);
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                        *(undefined4 *)(uVar5 * 8 + 0x2c79f3e0),
                        *(undefined4 *)(uVar5 * 8 + 0x2c79f3e4));
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar4,uVar6);
    lVar10 = hal_codec_set_adc_hbf_bypass_cnt
                       (*(undefined4 *)(uVar5 * 8 + 0x2c79f3c0),
                        *(undefined4 *)(uVar5 * 8 + 0x2c79f3c4),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
    if ((longlong)in_d0 < 0) {
      return CONCAT44((int)((ulonglong)lVar10 >> 0x20) + -0x80000000,(int)lVar10);
    }
  }
  else if ((uVar8 < 0x7ff00001) && ((uVar8 != 0x7ff00000 || ((int)in_d0 == 0)))) {
    if (0xffffffff < (longlong)in_d0) {
      return 0x3ff921fb54442d18;
    }
    lVar10 = -0x4006de04abbbd2e8;
  }
  else {
    lVar10 = FUN_0c485d6c();
  }
  return lVar10;
}


