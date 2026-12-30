// FUN_0c48d618 @ 0xc48d618  (thumb)

undefined8 FUN_0c48d618(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_r1;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  ulonglong in_d0;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar7 = (uint)(in_d0 >> 0x20);
  if ((int)uVar7 < 0x100000) {
    if ((in_d0 & 0x7fffffff00000000) == 0 && (int)in_d0 == 0) {
      uVar15 = FUN_0c48632c(0,0xc3500000,0,0);
      return uVar15;
    }
    if ((longlong)in_d0 < 0) {
      uVar15 = hal_codec_set_adc_hbf_bypass_cnt();
      uVar15 = FUN_0c48632c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0);
      return uVar15;
    }
    FUN_0c4860d8();
    iVar13 = -0x36;
    uVar7 = extraout_r1;
  }
  else {
    iVar13 = 0;
  }
  if ((int)uVar7 < 0x7ff00000) {
    uVar14 = uVar7 & 0xfffff;
    iVar13 = ((int)uVar7 >> 0x14) + -0x3ff + iVar13 + (uVar14 + 0x95f64 >> 0x14);
    uVar15 = hal_codec_set_adc_hbf_bypass_cnt();
    uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar1 = (undefined4)uVar15;
    if (2 < (uVar14 + 2 & 0xfffff)) {
      uVar15 = FUN_0c485d6c(uVar1,uVar8,0,0x40000000);
      uVar15 = FUN_0c48632c(uVar1,uVar8,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar3 = (undefined4)uVar15;
      uVar15 = FUN_0c486004(iVar13);
      uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar4 = (undefined4)uVar15;
      uVar15 = FUN_0c4860d8(uVar3,uVar9,uVar3,uVar9);
      uVar11 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar5 = (undefined4)uVar15;
      uVar15 = FUN_0c4860d8(uVar5,uVar11,uVar5,uVar11);
      uVar12 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar6 = (undefined4)uVar15;
      uVar15 = FUN_0c4860d8(uVar6,uVar12,0xdf3e5244,0x3fc2f112);
      uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x96cb03de,0x3fc74664);
      uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar12);
      uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x94229359,0x3fd24924);
      uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar12);
      uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x55555593,0x3fe55555);
      uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar5,uVar11);
      uVar16 = FUN_0c4860d8(uVar6,uVar12,0xd078c69f,0x3fc39a09);
      uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x1d8e78af,0x3fcc71c5);
      uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar6,uVar12);
      uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x9997fa04,0x3fd99999);
      uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar6,uVar12);
      uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
      uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar5 = (undefined4)uVar15;
      if ((int)(0x6b851 - uVar14 | uVar14 - 0x6147a) < 1) {
        if (iVar13 != 0) {
          uVar15 = FUN_0c4860d8(uVar4,uVar10,0xfee00000,0x3fe62e42);
          uVar16 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar8,uVar5,uVar6);
          uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar3,uVar9);
          uVar18 = FUN_0c4860d8(uVar4,uVar10,0x35793c76,0x3dea39ef);
          uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar18,
                              (int)((ulonglong)uVar18 >> 0x20));
          uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar1,uVar8);
          uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                              (int)((ulonglong)uVar16 >> 0x20));
          return uVar15;
        }
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar8,uVar5,uVar6);
        uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar9);
      }
      else {
        uVar15 = FUN_0c4860d8(uVar1,uVar8,0,0x3fe00000);
        uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar8);
        uVar12 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar11 = (undefined4)uVar15;
        if (iVar13 != 0) {
          uVar16 = FUN_0c4860d8(uVar4,uVar10,0xfee00000,0x3fe62e42);
          uVar18 = FUN_0c485d6c(uVar5,uVar6,uVar11,uVar12);
          uVar18 = FUN_0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar3,uVar9);
          uVar17 = FUN_0c4860d8(uVar4,uVar10,0x35793c76,0x3dea39ef);
          uVar18 = FUN_0c485d6c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,
                                (int)((ulonglong)uVar17 >> 0x20));
          goto LAB_0c48d902;
        }
        uVar15 = FUN_0c485d6c(uVar5,uVar6,uVar11,uVar12);
        uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar3,uVar9);
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           (uVar11,uVar12,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      }
      uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar1,uVar8,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      return uVar15;
    }
    iVar2 = FUN_0c4865a8(uVar1,uVar8,0,0);
    if (iVar2 == 0) {
      uVar15 = FUN_0c4860d8(uVar1,uVar8,0x55555555,0x3fd55555);
      uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                         (0,0x3fe00000,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar16 = FUN_0c4860d8(uVar1,uVar8,uVar1,uVar8);
      uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
      if (iVar13 != 0) {
        uVar18 = FUN_0c486004(iVar13);
        uVar3 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar16 = FUN_0c4860d8((int)uVar18,uVar3,0xfee00000,0x3fe62e42);
        uVar18 = FUN_0c4860d8((int)uVar18,uVar3,0x35793c76,0x3dea39ef);
LAB_0c48d902:
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar18,
                            (int)((ulonglong)uVar18 >> 0x20));
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar8);
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
        return uVar15;
      }
      uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar1,uVar8,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    }
    else if (iVar13 == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = FUN_0c486004(iVar13);
      uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar16 = FUN_0c4860d8((int)uVar15,uVar1,0xfee00000,0x3fe62e42);
      uVar15 = FUN_0c4860d8((int)uVar15,uVar1,0x35793c76,0x3dea39ef);
      uVar15 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                            (int)((ulonglong)uVar15 >> 0x20));
    }
  }
  else {
    uVar15 = FUN_0c485d6c();
  }
  return uVar15;
}


