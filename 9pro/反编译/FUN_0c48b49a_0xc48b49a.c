// FUN_0c48b49a @ 0xc48b49a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4884c8) */

longlong FUN_0c48b49a(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 unaff_r4;
  uint uVar9;
  undefined4 unaff_r5;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 in_lr;
  undefined8 in_d0;
  longlong lVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined8 unaff_d8;
  undefined4 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uStackY_38;
  
  iVar10 = (int)((ulonglong)in_d0 >> 0x20);
  if (iVar10 <= param_3) {
    uVar15 = hal_codec_set_adc_hbf_bypass_cnt();
    uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
    lVar14 = FUN_0c48632c((int)uVar15,uVar1,(int)uVar15,uVar1);
    return lVar14;
  }
  if (0x41afffff < iVar10) {
    if (iVar10 < 0x7ff00000) {
      uVar15 = FUN_0c48d618();
      lVar14 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xfefa39ef,0x3fe62e42,
                            param_4);
      return lVar14;
    }
    lVar14 = FUN_0c485d6c();
    return lVar14;
  }
  if (iVar10 == 0x3ff00000 && (int)in_d0 == 0) {
    return 0;
  }
  if (0x40000000 < iVar10) {
    uVar15 = FUN_0c4860d8();
    uVar1 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3ff00000);
    uVar15 = FUN_0c48c9d0(uVar1);
    uVar18 = FUN_0c485d6c();
    uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    uVar15 = FUN_0c48632c(0,0x3ff00000,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    uVar19 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    uVar1 = (undefined4)(uVar19 >> 0x20);
    iVar10 = (int)uVar19;
    if ((longlong)uVar19 < 0x10000000000000) {
      if ((uVar19 & 0x7fffffff00000000) == 0 && iVar10 == 0) {
        lVar14 = FUN_0c48632c(0,0xc3500000,0,0);
        return lVar14;
      }
      if ((longlong)uVar19 < 0) {
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt(iVar10,uVar1,iVar10,uVar1);
        lVar14 = FUN_0c48632c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0);
        return lVar14;
      }
      uVar19 = FUN_0c4860d8(iVar10,uVar1,0,0x43500000);
      iVar10 = -0x36;
    }
    else {
      iVar10 = 0;
    }
    uVar9 = (uint)(uVar19 >> 0x20);
    uVar1 = (undefined4)uVar19;
    if ((longlong)uVar19 < 0x7ff0000000000000) {
      uVar11 = uVar9 & 0xfffff;
      uVar8 = uVar11 + 0x95f64 & 0x100000;
      iVar10 = ((int)uVar9 >> 0x14) + -0x3ff + iVar10 + (uVar8 >> 0x14);
      uVar15 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar8 ^ 0x3ff00000 | uVar11,0,0x3ff00000);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar1 = (undefined4)uVar15;
      if (2 < (uVar11 + 2 & 0xfffff)) {
        uVar15 = FUN_0c485d6c(uVar1,uVar2,0,0x40000000);
        uVar15 = FUN_0c48632c(uVar1,uVar2,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        uVar16 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar4 = (undefined4)uVar15;
        uVar15 = FUN_0c486004(iVar10);
        uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar5 = (undefined4)uVar15;
        uVar15 = FUN_0c4860d8(uVar4,uVar16,uVar4,uVar16);
        uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar12 = (undefined4)uVar15;
        uVar15 = FUN_0c4860d8(uVar12,uVar6,uVar12,uVar6);
        uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar13 = (undefined4)uVar15;
        uVar15 = FUN_0c4860d8(uVar13,uVar7,0xdf3e5244,0x3fc2f112);
        uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x96cb03de,0x3fc74664);
        uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar13,uVar7);
        uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x94229359,0x3fd24924);
        uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar13,uVar7);
        uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x55555593,0x3fe55555);
        uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar12,uVar6);
        uVar18 = FUN_0c4860d8(uVar13,uVar7,0xd078c69f,0x3fc39a09);
        uVar18 = FUN_0c485d6c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x1d8e78af,0x3fcc71c5);
        uVar18 = FUN_0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar13,uVar7);
        uVar18 = FUN_0c485d6c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x9997fa04,0x3fd99999);
        uVar18 = FUN_0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar13,uVar7);
        uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar18,
                              (int)((ulonglong)uVar18 >> 0x20));
        uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar12 = (undefined4)uVar15;
        if ((int)(0x6b851 - uVar11 | uVar11 - 0x6147a) < 1) {
          if (iVar10 != 0) {
            uVar15 = FUN_0c4860d8(uVar5,uVar17,0xfee00000,0x3fe62e42);
            uVar18 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar2,uVar12,uVar13);
            uVar18 = FUN_0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar4,uVar16);
            uVar21 = FUN_0c4860d8(uVar5,uVar17,0x35793c76,0x3dea39ef);
            uVar18 = hal_codec_set_adc_hbf_bypass_cnt
                               ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar21,
                                (int)((ulonglong)uVar21 >> 0x20));
            uVar18 = hal_codec_set_adc_hbf_bypass_cnt
                               ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar1,uVar2);
            lVar14 = hal_codec_set_adc_hbf_bypass_cnt
                               ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar18,
                                (int)((ulonglong)uVar18 >> 0x20));
            return lVar14;
          }
          uVar15 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar2,uVar12,uVar13);
          uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar4,uVar16);
        }
        else {
          uVar15 = FUN_0c4860d8(uVar1,uVar2,0,0x3fe00000);
          uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar2);
          uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
          uVar6 = (undefined4)uVar15;
          if (iVar10 != 0) {
            uVar18 = FUN_0c4860d8(uVar5,uVar17,0xfee00000,0x3fe62e42);
            uVar21 = FUN_0c485d6c(uVar12,uVar13,uVar6,uVar7);
            uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar4,uVar16);
            uVar20 = FUN_0c4860d8(uVar5,uVar17,0x35793c76,0x3dea39ef);
            uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,
                                  (int)((ulonglong)uVar20 >> 0x20));
            goto LAB_0c48d902;
          }
          uVar15 = FUN_0c485d6c(uVar12,uVar13,uVar6,uVar7);
          uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar4,uVar16);
          uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                             (uVar6,uVar7,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        }
        lVar14 = hal_codec_set_adc_hbf_bypass_cnt
                           (uVar1,uVar2,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        return lVar14;
      }
      iVar3 = FUN_0c4865a8(uVar1,uVar2,0,0);
      if (iVar3 == 0) {
        uVar15 = FUN_0c4860d8(uVar1,uVar2,0x55555555,0x3fd55555);
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           (0,0x3fe00000,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        uVar18 = FUN_0c4860d8(uVar1,uVar2,uVar1,uVar2);
        uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar18,
                              (int)((ulonglong)uVar18 >> 0x20));
        if (iVar10 != 0) {
          uVar21 = FUN_0c486004(iVar10);
          uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
          uVar18 = FUN_0c4860d8((int)uVar21,uVar4,0xfee00000,0x3fe62e42);
          uVar21 = FUN_0c4860d8((int)uVar21,uVar4,0x35793c76,0x3dea39ef);
LAB_0c48d902:
          uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar21,
                              (int)((ulonglong)uVar21 >> 0x20));
          uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar2);
          lVar14 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar15,
                              (int)((ulonglong)uVar15 >> 0x20));
          return lVar14;
        }
        lVar14 = hal_codec_set_adc_hbf_bypass_cnt
                           (uVar1,uVar2,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      }
      else if (iVar10 == 0) {
        lVar14 = 0;
      }
      else {
        uVar15 = FUN_0c486004(iVar10);
        uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar18 = FUN_0c4860d8((int)uVar15,uVar1,0xfee00000,0x3fe62e42);
        uVar15 = FUN_0c4860d8((int)uVar15,uVar1,0x35793c76,0x3dea39ef);
        lVar14 = FUN_0c485d6c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar15,
                              (int)((ulonglong)uVar15 >> 0x20));
      }
    }
    else {
      lVar14 = FUN_0c485d6c(uVar1,uVar9,uVar1,uVar9);
    }
    return lVar14;
  }
  uVar15 = hal_codec_set_adc_hbf_bypass_cnt();
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar1 = (undefined4)uVar15;
  uVar15 = FUN_0c485d6c(uVar1,uVar4,uVar1,uVar4);
  uVar18 = FUN_0c4860d8(uVar1,uVar4,uVar1,uVar4);
  uVar2 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar18,
                       (int)((ulonglong)uVar18 >> 0x20));
  uVar15 = FUN_0c48c9d0(uVar2);
  lVar14 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar4);
  uVar9 = (uint)((ulonglong)lVar14 >> 0x20);
  uVar1 = (undefined4)lVar14;
  if (lVar14 < 0x3fda827a00000000) {
    uVar8 = uVar9 & 0x7fffffff;
    if (0x3fefffff < uVar8) {
      uVar2 = 0xbff00000;
      iVar10 = FUN_0c4865a8(uVar1,uVar9,0);
      if (iVar10 == 0) {
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           (uVar1,uVar9,uVar1,uVar9,unaff_d8,uVar2,unaff_r4,unaff_r5,in_lr);
        uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
        lVar14 = FUN_0c48632c((int)uVar15,uVar2,(int)uVar15,uVar2);
        iVar10 = hal_codec_set_dac_hbf_bypass_cnt(uVar1,uVar9,uVar1,uVar9);
        if (iVar10 == 0) {
          lVar14 = FUN_0c488450((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),0x21);
        }
        return lVar14;
      }
      uVar15 = FUN_0c48632c(0,0xbff00000,0,0);
      lVar14 = FUN_0c488450((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x22);
      return lVar14;
    }
    if (uVar8 < 0x3e200000) {
      uVar15 = FUN_0c485d6c(uVar1,uVar9,0,0x43500000);
      iVar10 = FUN_0c4865f8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0);
      if ((iVar10 != 0) && (uVar8 < 0x3c900000)) {
        return lVar14;
      }
      uVar15 = FUN_0c4860d8(uVar1,uVar9,uVar1,uVar9);
      uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
      goto LAB_0c48d112;
    }
    if (uVar9 + 0x402d413c < 0x402d413d) goto LAB_0c48d298;
    uVar15 = FUN_0c4860d8(uVar1,uVar9,0,0x3fe00000);
    iVar10 = 0;
    uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar9);
  }
  else {
    if (0x7fefffffffffffff < lVar14) {
      lVar14 = FUN_0c485d6c(uVar1,uVar9,uVar1,uVar9);
      return lVar14;
    }
    if (lVar14 < 0x4340000000000000) {
LAB_0c48d298:
      lVar14 = FUN_0c485d6c(uVar1,uVar9,0,0x3ff00000);
      iVar3 = (int)((ulonglong)lVar14 >> 0x20);
      uVar2 = (undefined4)lVar14;
      iVar10 = (iVar3 >> 0x14) + -0x3ff;
      if (iVar10 < 1) {
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt(uVar2,iVar3,0,0x3ff00000);
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           (uVar1,uVar9,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      }
      else {
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt(uVar2,iVar3,uVar1,uVar9);
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           (0,0x3ff00000,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      }
      uStackY_38 = FUN_0c48632c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,iVar3);
    }
    else {
      iVar10 = ((int)uVar9 >> 0x14) + -0x3ff;
      uStackY_38 = 0;
    }
    uVar9 = (uint)((ulonglong)lVar14 >> 0x20) & 0xfffff;
    if (uVar9 < 0x6a09e) {
      uVar8 = uVar9 | 0x3ff00000;
    }
    else {
      iVar10 = iVar10 + 1;
      uVar8 = uVar9 | 0x3fe00000;
      uVar9 = (int)(0x100000 - uVar9) >> 2;
    }
    lVar14 = hal_codec_set_adc_hbf_bypass_cnt((int)lVar14,uVar8,0,0x3ff00000);
    uVar2 = (undefined4)((ulonglong)lVar14 >> 0x20);
    uVar1 = (undefined4)lVar14;
    uVar15 = FUN_0c4860d8(uVar1,uVar2,0,0x3fe00000);
    uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar2);
    if (uVar9 == 0) {
      iVar3 = FUN_0c4865a8(uVar1,uVar2,0,0);
      if (iVar3 == 0) {
        uVar18 = FUN_0c4860d8(uVar1,uVar2,0x55555555,0x3fe55555);
        uVar18 = hal_codec_set_adc_hbf_bypass_cnt
                           (0,0x3ff00000,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
        uVar15 = FUN_0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar15,
                              (int)((ulonglong)uVar15 >> 0x20));
        uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
        if (iVar10 == 0) {
          lVar14 = hal_codec_set_adc_hbf_bypass_cnt(uVar1,uVar2,(int)uVar15,uVar4);
        }
        else {
          uVar18 = FUN_0c486004(iVar10);
          uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar21 = FUN_0c4860d8((int)uVar18,uVar5,0xfee00000,0x3fe62e42);
          uVar18 = FUN_0c4860d8((int)uVar18,uVar5,0x35793c76,0x3dea39ef);
          uVar18 = FUN_0c485d6c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(undefined4)uStackY_38,
                                uStackY_38._4_4_);
          uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar15,uVar4,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
          uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar2);
          lVar14 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar15,
                              (int)((ulonglong)uVar15 >> 0x20));
        }
      }
      else if (iVar10 == 0) {
        lVar14 = 0;
      }
      else {
        uVar15 = FUN_0c486004(iVar10);
        uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar18 = FUN_0c4860d8((int)uVar15,uVar1,0x35793c76,0x3dea39ef);
        uVar18 = FUN_0c485d6c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(undefined4)uStackY_38,
                              uStackY_38._4_4_);
        uVar15 = FUN_0c4860d8((int)uVar15,uVar1,0xfee00000,0x3fe62e42);
        lVar14 = FUN_0c485d6c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar15,
                              (int)((ulonglong)uVar15 >> 0x20));
      }
      return lVar14;
    }
  }
  uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar16 = (undefined4)uVar15;
  uVar13 = (undefined4)((ulonglong)lVar14 >> 0x20);
  uVar12 = (undefined4)lVar14;
  uVar15 = FUN_0c485d6c(uVar12,uVar13,0,0x40000000);
  uVar15 = FUN_0c48632c(uVar12,uVar13,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar1 = (undefined4)uVar15;
  uVar15 = FUN_0c4860d8(uVar1,uVar4,uVar1,uVar4);
  uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar2 = (undefined4)uVar15;
  uVar15 = FUN_0c4860d8(uVar2,uVar5,0xdf3e5244,0x3fc2f112);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xd078c69f,0x3fc39a09);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar5);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x96cb03de,0x3fc74664);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar5);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x1d8e78af,0x3fcc71c5);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar5);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x94229359,0x3fd24924);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar5);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x9997fa04,0x3fd99999);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar5);
  uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x55555593,0x3fe55555);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar2,uVar5);
  uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if (iVar10 != 0) {
    uVar18 = FUN_0c486004(iVar10);
    uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar21 = FUN_0c4860d8((int)uVar18,uVar5,0xfee00000,0x3fe62e42);
    uVar15 = FUN_0c485d6c((int)uVar15,uVar2,uVar16,uVar17);
    uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar4);
    uVar18 = FUN_0c4860d8((int)uVar18,uVar5,0x35793c76,0x3dea39ef);
    uVar18 = FUN_0c485d6c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(undefined4)uStackY_38,
                          uStackY_38._4_4_);
    uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar18,
                          (int)((ulonglong)uVar18 >> 0x20));
    uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar16,uVar17,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar12,uVar13);
    lVar14 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    return lVar14;
  }
  uVar15 = FUN_0c485d6c((int)uVar15,uVar2,uVar16,uVar17);
  uVar15 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar4);
  uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                     (uVar16,uVar17,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
LAB_0c48d112:
  lVar14 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)lVar14,(int)((ulonglong)lVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  return lVar14;
}


