// hal_gpio_pin_set @ 0xc48c508  (thumb)

ulonglong hal_gpio_pin_set(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 in_lr;
  ulonglong in_d0;
  ulonglong uVar9;
  undefined8 unaff_d8;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uStackY_34;
  
  uVar4 = (uint)(in_d0 >> 0x20) & 0x7fffffff;
  if (uVar4 < 0x4043687a) {
    if (0x3fd62e42 < uVar4) {
      if (0x3ff0a2b1 < uVar4) {
        uVar10 = FUN_0c4860d8();
        if ((longlong)in_d0 < 0) goto LAB_0c48c8ae;
        uVar2 = 0x3fe00000;
        goto LAB_0c48c548;
      }
      if ((longlong)in_d0 < 0) {
        uVar10 = FUN_0c485d6c();
        uStackY_34 = 0xffffffff;
        uVar11 = 0xbdea39ef35793c76;
      }
      else {
        uVar10 = hal_codec_set_adc_hbf_bypass_cnt();
        uStackY_34 = 1;
        uVar11 = 0x3dea39ef35793c76;
      }
      goto LAB_0c48c586;
    }
    if (uVar4 < 0x3c900000) {
      uVar10 = FUN_0c485d6c();
      uVar11 = uVar10;
      goto LAB_0c48c750;
    }
    uStackY_34 = 0;
  }
  else {
    if (0x40862e41 < uVar4) {
      if (0x7fefffff < uVar4) {
        if ((in_d0 & 0xfffff00000000) != 0 || (int)in_d0 != 0) {
          uVar9 = FUN_0c485d6c();
          return uVar9;
        }
        if ((longlong)in_d0 < 0) {
          return 0xbff0000000000000;
        }
        return in_d0;
      }
      uVar2 = 0x40862e42;
      uVar10 = FUN_0c4865f8();
      if ((int)uVar10 != 0) {
        uVar9 = FUN_0c488468(0,(int)((ulonglong)uVar10 >> 0x20),0,0x70000000,uVar2,in_lr);
        return uVar9;
      }
    }
    if ((longlong)in_d0 < 0) {
      uVar10 = FUN_0c485d6c();
      iVar1 = FUN_0c4865bc((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0);
      if (iVar1 != 0) {
        return 0xbff0000000000000;
      }
      uVar10 = FUN_0c4860d8();
LAB_0c48c8ae:
      uVar2 = 0xbfe00000;
    }
    else {
      uVar10 = FUN_0c4860d8();
      uVar2 = 0x3fe00000;
    }
LAB_0c48c548:
    FUN_0c485d6c(0,uVar2,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uStackY_34 = FUN_0c486638();
    uVar11 = FUN_0c486004();
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    FUN_0c4860d8((int)uVar11,uVar2,0xfee00000,0x3fe62e42);
    uVar10 = hal_codec_set_adc_hbf_bypass_cnt();
    uVar11 = FUN_0c4860d8((int)uVar11,uVar2,0x35793c76,0x3dea39ef);
LAB_0c48c586:
    uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
    in_d0 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar10,uVar2,(int)uVar11,uVar8);
    uVar10 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar10,uVar2,(int)in_d0,(int)(in_d0 >> 0x20));
    unaff_d8 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,uVar8);
  }
  uVar6 = (undefined4)(in_d0 >> 0x20);
  uVar5 = (undefined4)in_d0;
  uVar11 = FUN_0c4860d8(uVar5,uVar6,0,0x3fe00000);
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar10 = FUN_0c4860d8(uVar5,uVar6,(int)uVar11,uVar8);
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar2 = (undefined4)uVar10;
  uVar12 = FUN_0c4860d8(uVar2,uVar3,0x6e09c32d,0xbe8afdb7);
  uVar12 = FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x86e65239,0x3ed0cfca);
  uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar3);
  uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x9eaadbb7,0x3f14ce19);
  uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar3);
  uVar12 = FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x19fe5585,0x3f5a01a0);
  uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar3);
  uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x111110f4,0x3fa11111);
  uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar3);
  uVar12 = FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
  uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar11 = FUN_0c4860d8((int)uVar11,uVar8,(int)uVar12,uVar7);
  uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                     (0,0x40080000,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar12,uVar7,(int)uVar11,uVar8);
  uVar11 = FUN_0c4860d8(uVar5,uVar6,(int)uVar11,uVar8);
  uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                     (0,0x40180000,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar11 = FUN_0c48632c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
  uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar3);
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (uStackY_34 != 0) {
    uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar10 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar11,uVar8,(int)unaff_d8,uVar7);
    uVar10 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar5,uVar6);
    uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)unaff_d8,uVar7);
    uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar2,uVar3);
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar2 = (undefined4)uVar10;
    if (uStackY_34 == 0xffffffff) {
      uVar10 = hal_codec_set_adc_hbf_bypass_cnt(uVar5,uVar6,uVar2,uVar8);
      uVar10 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
      uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
      return uVar9;
    }
    if (uStackY_34 == 1) {
      iVar1 = FUN_0c4865bc(uVar5,uVar6,0,0xbfd00000);
      if (iVar1 == 0) {
        uVar10 = hal_codec_set_adc_hbf_bypass_cnt(uVar5,uVar6,uVar2,uVar8);
        uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
        uVar10 = FUN_0c485d6c((int)uVar10,uVar2,(int)uVar10,uVar2);
        uVar9 = FUN_0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3ff00000);
        return uVar9;
      }
      uVar10 = FUN_0c485d6c(uVar5,uVar6,0,0x3fe00000);
      uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar2,uVar8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      uVar9 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0xc0000000);
      return uVar9;
    }
    if (0x39 < uStackY_34 + 1) {
      uVar10 = hal_codec_set_adc_hbf_bypass_cnt(uVar2,uVar8,uVar5,uVar6);
      uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                         (0,0x3ff00000,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20) + uStackY_34 * 0x100000,0,
                         0x3ff00000);
      return uVar9;
    }
    if (0x13 < (int)uStackY_34) {
      uVar10 = FUN_0c485d6c(uVar2,uVar8,0,(0x3ff - uStackY_34) * 0x100000);
      uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar5,uVar6,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      uVar10 = FUN_0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3ff00000);
      return CONCAT44((int)((ulonglong)uVar10 >> 0x20) + uStackY_34 * 0x100000,(int)uVar10);
    }
    uVar10 = hal_codec_set_adc_hbf_bypass_cnt(uVar2,uVar8,uVar5,uVar6);
    uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                       (0,0x3ff00000 - (0x200000 >> (uStackY_34 & 0xff)),(int)uVar10,
                        (int)((ulonglong)uVar10 >> 0x20));
    return CONCAT44((int)((ulonglong)uVar10 >> 0x20) + uStackY_34 * 0x100000,(int)uVar10);
  }
  uVar11 = FUN_0c4860d8(uVar5,uVar6,(int)uVar11,uVar8);
LAB_0c48c750:
  uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
  uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)in_d0,(int)(in_d0 >> 0x20),(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  return uVar9;
}


