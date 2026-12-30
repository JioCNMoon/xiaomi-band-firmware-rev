// FUN_0c48b576 @ 0xc48b576  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4884c8) */

longlong FUN_0c48b576(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uStack_18;
  
  FUN_0c4860d8();
  uVar1 = FUN_0c485d6c();
  uVar11 = FUN_0c48c9d0(uVar1);
  lVar14 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar6 = (uint)((ulonglong)lVar14 >> 0x20);
  uVar1 = (undefined4)lVar14;
  if (lVar14 < 0x3fda827a00000000) {
    uVar8 = uVar6 & 0x7fffffff;
    if (0x3fefffff < uVar8) {
      iVar7 = FUN_0c4865a8(uVar1,uVar6,0);
      if (iVar7 != 0) {
        uVar11 = FUN_0c48632c(0,0xbff00000,0,0);
        lVar14 = FUN_0c488450((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x22);
        return lVar14;
      }
      uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar6,uVar1,uVar6);
      uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
      lVar14 = FUN_0c48632c((int)uVar11,uVar3,(int)uVar11,uVar3);
      iVar7 = hal_codec_set_dac_hbf_bypass_cnt(uVar1,uVar6,uVar1,uVar6);
      if (iVar7 == 0) {
        lVar14 = FUN_0c488450((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),0x21);
      }
      return lVar14;
    }
    if (uVar8 < 0x3e200000) {
      uVar11 = FUN_0c485d6c(uVar1,uVar6,0,0x43500000);
      iVar7 = FUN_0c4865f8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
      if ((iVar7 != 0) && (uVar8 < 0x3c900000)) {
        return lVar14;
      }
      uVar11 = FUN_0c4860d8(uVar1,uVar6,uVar1,uVar6);
      uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
      goto LAB_0c48d112;
    }
    if (uVar6 + 0x402d413c < 0x402d413d) goto LAB_0c48d298;
    uVar11 = FUN_0c4860d8(uVar1,uVar6,0,0x3fe00000);
    iVar7 = 0;
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar1,uVar6);
  }
  else {
    if (0x7fefffffffffffff < lVar14) {
      lVar14 = FUN_0c485d6c(uVar1,uVar6,uVar1,uVar6);
      return lVar14;
    }
    if (lVar14 < 0x4340000000000000) {
LAB_0c48d298:
      lVar14 = FUN_0c485d6c(uVar1,uVar6,0,0x3ff00000);
      iVar2 = (int)((ulonglong)lVar14 >> 0x20);
      uVar3 = (undefined4)lVar14;
      iVar7 = (iVar2 >> 0x14) + -0x3ff;
      if (iVar7 < 1) {
        uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar3,iVar2,0,0x3ff00000);
        uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                           (uVar1,uVar6,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      }
      else {
        uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar3,iVar2,uVar1,uVar6);
        uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                           (0,0x3ff00000,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      }
      uStack_18 = FUN_0c48632c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar3,iVar2);
    }
    else {
      iVar7 = ((int)uVar6 >> 0x14) + -0x3ff;
      uStack_18 = 0;
    }
    uVar6 = (uint)((ulonglong)lVar14 >> 0x20) & 0xfffff;
    if (uVar6 < 0x6a09e) {
      uVar8 = uVar6 | 0x3ff00000;
    }
    else {
      iVar7 = iVar7 + 1;
      uVar8 = uVar6 | 0x3fe00000;
      uVar6 = (int)(0x100000 - uVar6) >> 2;
    }
    lVar14 = hal_codec_set_adc_hbf_bypass_cnt((int)lVar14,uVar8,0,0x3ff00000);
    uVar3 = (undefined4)((ulonglong)lVar14 >> 0x20);
    uVar1 = (undefined4)lVar14;
    uVar11 = FUN_0c4860d8(uVar1,uVar3,0,0x3fe00000);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar1,uVar3);
    if (uVar6 == 0) {
      iVar2 = FUN_0c4865a8(uVar1,uVar3,0,0);
      if (iVar2 == 0) {
        uVar15 = FUN_0c4860d8(uVar1,uVar3,0x55555555,0x3fe55555);
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           (0,0x3ff00000,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        uVar11 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar11,
                              (int)((ulonglong)uVar11 >> 0x20));
        uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
        if (iVar7 == 0) {
          lVar14 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar3,(int)uVar11,uVar4);
        }
        else {
          uVar15 = FUN_0c486004(iVar7);
          uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
          uVar16 = FUN_0c4860d8((int)uVar15,uVar5,0xfee00000,0x3fe62e42);
          uVar15 = FUN_0c4860d8((int)uVar15,uVar5,0x35793c76,0x3dea39ef);
          uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(undefined4)uStack_18,
                                uStack_18._4_4_);
          uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar11,uVar4,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar1,uVar3);
          lVar14 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar11,
                              (int)((ulonglong)uVar11 >> 0x20));
        }
      }
      else if (iVar7 == 0) {
        lVar14 = 0;
      }
      else {
        uVar11 = FUN_0c486004(iVar7);
        uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar15 = FUN_0c4860d8((int)uVar11,uVar1,0x35793c76,0x3dea39ef);
        uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(undefined4)uStack_18,
                              uStack_18._4_4_);
        uVar11 = FUN_0c4860d8((int)uVar11,uVar1,0xfee00000,0x3fe62e42);
        lVar14 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar11,
                              (int)((ulonglong)uVar11 >> 0x20));
      }
      return lVar14;
    }
  }
  uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = (undefined4)uVar11;
  uVar10 = (undefined4)((ulonglong)lVar14 >> 0x20);
  uVar9 = (undefined4)lVar14;
  uVar11 = FUN_0c485d6c(uVar9,uVar10,0,0x40000000);
  uVar11 = FUN_0c48632c(uVar9,uVar10,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar1 = (undefined4)uVar11;
  uVar11 = FUN_0c4860d8(uVar1,uVar4,uVar1,uVar4);
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar3 = (undefined4)uVar11;
  uVar11 = FUN_0c4860d8(uVar3,uVar5,0xdf3e5244,0x3fc2f112);
  uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xd078c69f,0x3fc39a09);
  uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar3,uVar5);
  uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x96cb03de,0x3fc74664);
  uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar3,uVar5);
  uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x1d8e78af,0x3fcc71c5);
  uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar3,uVar5);
  uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x94229359,0x3fd24924);
  uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar3,uVar5);
  uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x9997fa04,0x3fd99999);
  uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar3,uVar5);
  uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x55555593,0x3fe55555);
  uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar3,uVar5);
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (iVar7 != 0) {
    uVar15 = FUN_0c486004(iVar7);
    uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar16 = FUN_0c4860d8((int)uVar15,uVar5,0xfee00000,0x3fe62e42);
    uVar11 = FUN_0c485d6c((int)uVar11,uVar3,uVar12,uVar13);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar1,uVar4);
    uVar15 = FUN_0c4860d8((int)uVar15,uVar5,0x35793c76,0x3dea39ef);
    uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(undefined4)uStack_18,
                          uStack_18._4_4_);
    uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar12,uVar13,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar10);
    lVar14 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
    return lVar14;
  }
  uVar11 = FUN_0c485d6c((int)uVar11,uVar3,uVar12,uVar13);
  uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar1,uVar4);
  uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                     (uVar12,uVar13,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
LAB_0c48d112:
  lVar14 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  return lVar14;
}


