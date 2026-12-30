// FUN_0c48d620 @ 0xc48d620  (thumb)

undefined8 FUN_0c48d620(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char in_NG;
  char in_OV;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar16 = CONCAT44(param_2,param_1);
  if (in_NG == in_OV) {
    iVar12 = 0;
    if (0x7fefffff < (int)param_2) goto LAB_0c48d6e0;
  }
  else {
    if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
      uVar16 = FUN_0c48632c(0,0xc3500000,0,0);
      return uVar16;
    }
    if ((int)param_2 < 0) {
      uVar16 = hal_codec_set_adc_hbf_bypass_cnt();
      uVar16 = FUN_0c48632c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
      return uVar16;
    }
    uVar16 = FUN_0c4860d8(param_1,param_2,0,0x43500000);
    iVar12 = -0x36;
    if (0x7fefffff < (int)((ulonglong)uVar16 >> 0x20)) {
LAB_0c48d6e0:
      uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar16 = FUN_0c485d6c((int)uVar16,uVar7,(int)uVar16,uVar7);
      return uVar16;
    }
  }
  uVar14 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar15 = uVar14 & 0xfffff;
  uVar13 = uVar15 + 0x95f64 & 0x100000;
  iVar12 = ((int)uVar14 >> 0x14) + -0x3ff + iVar12 + (uVar13 >> 0x14);
  uVar16 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar16,uVar13 ^ 0x3ff00000 | uVar15,0,0x3ff00000);
  uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar7 = (undefined4)uVar16;
  if (2 < (uVar15 + 2 & 0xfffff)) {
    uVar16 = FUN_0c485d6c(uVar7,uVar6,0,0x40000000);
    uVar16 = FUN_0c48632c(uVar7,uVar6,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar2 = (undefined4)uVar16;
    uVar16 = FUN_0c486004(iVar12);
    uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar3 = (undefined4)uVar16;
    uVar16 = FUN_0c4860d8(uVar2,uVar8,uVar2,uVar8);
    uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar4 = (undefined4)uVar16;
    uVar16 = FUN_0c4860d8(uVar4,uVar10,uVar4,uVar10);
    uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar5 = (undefined4)uVar16;
    uVar16 = FUN_0c4860d8(uVar5,uVar11,0xdf3e5244,0x3fc2f112);
    uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x96cb03de,0x3fc74664);
    uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar5,uVar11);
    uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x94229359,0x3fd24924);
    uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar5,uVar11);
    uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x55555593,0x3fe55555);
    uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar10);
    uVar17 = FUN_0c4860d8(uVar5,uVar11,0xd078c69f,0x3fc39a09);
    uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x1d8e78af,0x3fcc71c5);
    uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar5,uVar11);
    uVar17 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x9997fa04,0x3fd99999);
    uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar5,uVar11);
    uVar16 = FUN_0c485d6c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                          (int)((ulonglong)uVar17 >> 0x20));
    uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar4 = (undefined4)uVar16;
    if ((int)(0x6b851 - uVar15 | uVar15 - 0x6147a) < 1) {
      if (iVar12 != 0) {
        uVar16 = FUN_0c4860d8(uVar3,uVar9,0xfee00000,0x3fe62e42);
        uVar17 = hal_codec_set_adc_hbf_bypass_cnt(uVar7,uVar6,uVar4,uVar5);
        uVar17 = FUN_0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar2,uVar8);
        uVar19 = FUN_0c4860d8(uVar3,uVar9,0x35793c76,0x3dea39ef);
        uVar17 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar19,
                            (int)((ulonglong)uVar19 >> 0x20));
        uVar17 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar7,uVar6);
        uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                            (int)((ulonglong)uVar17 >> 0x20));
        return uVar16;
      }
      uVar16 = hal_codec_set_adc_hbf_bypass_cnt(uVar7,uVar6,uVar4,uVar5);
      uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar2,uVar8);
    }
    else {
      uVar16 = FUN_0c4860d8(uVar7,uVar6,0,0x3fe00000);
      uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar7,uVar6);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar10 = (undefined4)uVar16;
      if (iVar12 != 0) {
        uVar17 = FUN_0c4860d8(uVar3,uVar9,0xfee00000,0x3fe62e42);
        uVar19 = FUN_0c485d6c(uVar4,uVar5,uVar10,uVar11);
        uVar19 = FUN_0c4860d8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar2,uVar8);
        uVar18 = FUN_0c4860d8(uVar3,uVar9,0x35793c76,0x3dea39ef);
        uVar19 = FUN_0c485d6c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,
                              (int)((ulonglong)uVar18 >> 0x20));
LAB_0c48d902:
        uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar19,
                            (int)((ulonglong)uVar19 >> 0x20));
        uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar7,uVar6);
        uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                            (int)((ulonglong)uVar16 >> 0x20));
        return uVar16;
      }
      uVar16 = FUN_0c485d6c(uVar4,uVar5,uVar10,uVar11);
      uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar2,uVar8);
      uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar10,uVar11,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    }
    uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar7,uVar6,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    return uVar16;
  }
  iVar1 = FUN_0c4865a8(uVar7,uVar6,0,0);
  if (iVar1 == 0) {
    uVar16 = FUN_0c4860d8(uVar7,uVar6,0x55555555,0x3fd55555);
    uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                       (0,0x3fe00000,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar17 = FUN_0c4860d8(uVar7,uVar6,uVar7,uVar6);
    uVar16 = FUN_0c4860d8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                          (int)((ulonglong)uVar17 >> 0x20));
    if (iVar12 != 0) {
      uVar19 = FUN_0c486004(iVar12);
      uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
      uVar17 = FUN_0c4860d8((int)uVar19,uVar2,0xfee00000,0x3fe62e42);
      uVar19 = FUN_0c4860d8((int)uVar19,uVar2,0x35793c76,0x3dea39ef);
      goto LAB_0c48d902;
    }
    uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar7,uVar6,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  }
  else if (iVar12 == 0) {
    uVar16 = 0;
  }
  else {
    uVar16 = FUN_0c486004(iVar12);
    uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar17 = FUN_0c4860d8((int)uVar16,uVar7,0xfee00000,0x3fe62e42);
    uVar16 = FUN_0c4860d8((int)uVar16,uVar7,0x35793c76,0x3dea39ef);
    uVar16 = FUN_0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                          (int)((ulonglong)uVar16 >> 0x20));
  }
  return uVar16;
}


