// FUN_0c4886b8 @ 0xc4886b8  (thumb)

ulonglong FUN_0c4886b8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 in_lr;
  ulonglong in_d0;
  ulonglong uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iStackY_34;
  
  uVar6 = (uint)(in_d0 >> 0x20);
  uVar4 = uVar6 & 0x7fffffff;
  iVar1 = (int)uVar6 >> 0x1f;
  if (uVar4 < 0x40862e42) {
    if (uVar4 < 0x3fd62e43) {
      if (uVar4 < 0x3df00000) {
        uVar11 = FUN_0c485d6c();
        iVar1 = FUN_0c4865f8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff00000);
        if (iVar1 != 0) {
          uVar9 = FUN_0c485d6c();
          return uVar9;
        }
      }
      uVar11 = FUN_0c4860d8();
      uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar5 = (undefined4)uVar11;
      uVar11 = FUN_0c4860d8(uVar5,uVar7,0x72bea4d0,0x3e663769);
      uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xc5d26bf1,0x3ebbbd41);
      uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar5,uVar7);
      uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xaf25de2c,0x3f11566a);
      uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar5,uVar7);
      uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x16bebd93,0x3f66c16c);
      uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar5,uVar7);
      uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x5555553e,0x3fc55555);
      FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar5,uVar7);
      uVar13 = hal_codec_set_adc_hbf_bypass_cnt();
      goto LAB_0c488772;
    }
    if (0x3ff0a2b1 < uVar4) goto LAB_0c4887ee;
    iStackY_34 = iVar1 * 2 + 1;
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt();
    uVar12 = *(undefined8 *)(iVar1 * -8 + 0x2c79f3a0);
  }
  else {
    if (0x7fefffff < uVar4) {
      if ((in_d0 & 0xfffff00000000) != 0 || (int)in_d0 != 0) {
        uVar9 = FUN_0c485d6c();
        return uVar9;
      }
      if (-1 < (longlong)in_d0) {
        return in_d0;
      }
      return 0;
    }
    uVar5 = 0x40862e42;
    uVar11 = FUN_0c4865f8();
    if ((int)uVar11 != 0) {
      uVar9 = FUN_0c488468(0,(int)((ulonglong)uVar11 >> 0x20),0,0x70000000,uVar5,in_lr);
      return uVar9;
    }
    uVar5 = 0xc0874910;
    uVar11 = FUN_0c4865bc();
    if ((int)uVar11 != 0) {
      uVar9 = FUN_0c488468(0,(int)((ulonglong)uVar11 >> 0x20),0,0x10000000,uVar5,in_lr);
      return uVar9;
    }
LAB_0c4887ee:
    uVar11 = FUN_0c4860d8();
    FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                 *(undefined4 *)(iVar1 * -8 + 0x2c79f380),*(undefined4 *)(iVar1 * -8 + 0x2c79f384));
    iStackY_34 = FUN_0c486638();
    uVar12 = FUN_0c486004();
    uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
    FUN_0c4860d8((int)uVar12,uVar5,0xfee00000,0x3fe62e42);
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt();
    uVar12 = FUN_0c4860d8((int)uVar12,uVar5,0x35793c76,0x3dea39ef);
  }
  uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  in_d0 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar11,uVar8,(int)uVar12,uVar10);
  uVar2 = (undefined4)(in_d0 >> 0x20);
  uVar5 = (undefined4)in_d0;
  uVar13 = FUN_0c4860d8(uVar5,uVar2,uVar5,uVar2);
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar7 = (undefined4)uVar13;
  uVar13 = FUN_0c4860d8(uVar7,uVar3,0x72bea4d0,0x3e663769);
  uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xc5d26bf1,0x3ebbbd41);
  uVar13 = FUN_0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar3);
  uVar13 = FUN_0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0xaf25de2c,0x3f11566a);
  uVar13 = FUN_0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar3);
  uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x16bebd93,0x3f66c16c);
  uVar13 = FUN_0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar3);
  uVar13 = FUN_0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x5555553e,0x3fc55555);
  uVar13 = FUN_0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar3);
  uVar13 = hal_codec_set_adc_hbf_bypass_cnt
                     (uVar5,uVar2,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
  if (iStackY_34 != 0) {
    uVar14 = FUN_0c4860d8(uVar5,uVar2,(int)uVar13,uVar7);
    uVar13 = hal_codec_set_adc_hbf_bypass_cnt(0,0x40000000,(int)uVar13,uVar7);
    uVar13 = FUN_0c48632c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar12,uVar10,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,uVar8);
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                       (0,0x3ff00000,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    iVar1 = (int)((ulonglong)uVar11 >> 0x20);
    if (iStackY_34 < -0x3fd) {
      uVar9 = FUN_0c4860d8((int)uVar11,iVar1 + (iStackY_34 + 1000) * 0x100000,0,0x1700000);
      return uVar9;
    }
    return CONCAT44(iVar1 + iStackY_34 * 0x100000,(int)uVar11);
  }
LAB_0c488772:
  uVar7 = (undefined4)(in_d0 >> 0x20);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = FUN_0c4860d8((int)in_d0,uVar7,(int)uVar13,uVar5);
  uVar12 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar13,uVar5,0,0x40000000);
  uVar11 = FUN_0c48632c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)in_d0,uVar7);
  uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                    (0,0x3ff00000,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  return uVar9;
}


