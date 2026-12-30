// FUN_0c48cefa @ 0xc48cefa  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4884c8) */

longlong FUN_0c48cefa(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 in_lr;
  undefined4 uVar10;
  ulonglong in_d0;
  longlong lVar11;
  undefined4 uVar12;
  undefined8 unaff_d8;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uStackY_38;
  
  uVar8 = (uint)(in_d0 >> 0x20);
  if (in_r3 < (int)uVar8) {
    if (0x7fefffff < (int)uVar8) {
      lVar11 = FUN_0c485d6c();
      return lVar11;
    }
    if ((int)uVar8 < 0x43400000) {
LAB_0c48d298:
      in_d0 = FUN_0c485d6c();
      iVar1 = (int)(in_d0 >> 0x20);
      iVar5 = (iVar1 >> 0x14) + -0x3ff;
      if (iVar5 < 1) {
        hal_codec_set_adc_hbf_bypass_cnt((int)in_d0,iVar1,0,0x3ff00000);
        uVar14 = hal_codec_set_adc_hbf_bypass_cnt();
      }
      else {
        uVar14 = hal_codec_set_adc_hbf_bypass_cnt();
        uVar14 = hal_codec_set_adc_hbf_bypass_cnt
                           (0,0x3ff00000,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      }
      uStackY_38 = FUN_0c48632c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)in_d0,iVar1);
    }
    else {
      iVar5 = ((int)uVar8 >> 0x14) + -0x3ff;
      uStackY_38 = 0;
    }
    uVar8 = (uint)(in_d0 >> 0x20) & 0xfffff;
    if (uVar8 < 0x6a09e) {
      uVar6 = uVar8 | 0x3ff00000;
    }
    else {
      iVar5 = iVar5 + 1;
      uVar6 = uVar8 | 0x3fe00000;
      uVar8 = (int)(0x100000 - uVar8) >> 2;
    }
    in_d0 = hal_codec_set_adc_hbf_bypass_cnt((int)in_d0,uVar6,0,0x3ff00000);
    uVar4 = (undefined4)(in_d0 >> 0x20);
    uVar3 = (undefined4)in_d0;
    uVar14 = FUN_0c4860d8(uVar3,uVar4,0,0x3fe00000);
    uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar4);
    if (uVar8 == 0) {
      iVar1 = FUN_0c4865a8(uVar3,uVar4,0,0);
      if (iVar1 == 0) {
        uVar15 = FUN_0c4860d8(uVar3,uVar4,0x55555555,0x3fe55555);
        uVar15 = hal_codec_set_adc_hbf_bypass_cnt
                           (0,0x3ff00000,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        uVar14 = FUN_0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                              (int)((ulonglong)uVar14 >> 0x20));
        uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
        if (iVar5 == 0) {
          lVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar3,uVar4,(int)uVar14,uVar10);
        }
        else {
          uVar15 = FUN_0c486004(iVar5);
          uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
          uVar16 = FUN_0c4860d8((int)uVar15,uVar2,0xfee00000,0x3fe62e42);
          uVar15 = FUN_0c4860d8((int)uVar15,uVar2,0x35793c76,0x3dea39ef);
          uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(undefined4)uStackY_38,
                                uStackY_38._4_4_);
          uVar14 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar14,uVar10,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          uVar14 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar4);
          lVar11 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar14,
                              (int)((ulonglong)uVar14 >> 0x20));
        }
      }
      else if (iVar5 == 0) {
        lVar11 = 0;
      }
      else {
        uVar14 = FUN_0c486004(iVar5);
        uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar15 = FUN_0c4860d8((int)uVar14,uVar3,0x35793c76,0x3dea39ef);
        uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(undefined4)uStackY_38,
                              uStackY_38._4_4_);
        uVar14 = FUN_0c4860d8((int)uVar14,uVar3,0xfee00000,0x3fe62e42);
        lVar11 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                              (int)((ulonglong)uVar14 >> 0x20));
      }
      return lVar11;
    }
  }
  else {
    uVar6 = uVar8 & 0x7fffffff;
    if (0x3fefffff < uVar6) {
      uVar3 = 0xbff00000;
      iVar5 = FUN_0c4865a8();
      if (iVar5 != 0) {
        uVar14 = FUN_0c48632c(0,0xbff00000,0,0);
        lVar11 = FUN_0c488450((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x22);
        return lVar11;
      }
      lVar11 = ((ulonglong)uVar8 << 0x20) + (in_d0 & 0xffffffff);
      uVar4 = (undefined4)((ulonglong)lVar11 >> 0x20);
      uVar10 = (undefined4)lVar11;
      uVar14 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar10,uVar4,uVar10,uVar4,unaff_d8,uVar3,unaff_r4,unaff_r5,in_lr);
      uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
      lVar11 = FUN_0c48632c((int)uVar14,uVar3,(int)uVar14,uVar3);
      iVar5 = hal_codec_set_dac_hbf_bypass_cnt(uVar10,uVar4,uVar10,uVar4);
      if (iVar5 == 0) {
        lVar11 = FUN_0c488450((int)lVar11,(int)((ulonglong)lVar11 >> 0x20),0x21);
      }
      return lVar11;
    }
    if (uVar6 < 0x3e200000) {
      uVar14 = FUN_0c485d6c();
      iVar5 = FUN_0c4865f8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
      if ((iVar5 != 0) && (uVar6 < 0x3c900000)) {
        return ((ulonglong)uVar8 << 0x20) + (in_d0 & 0xffffffff);
      }
      uVar14 = FUN_0c4860d8();
      uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
      goto LAB_0c48d112;
    }
    if (uVar8 + 0x402d413c < 0x402d413d) goto LAB_0c48d298;
    FUN_0c4860d8();
    iVar5 = 0;
    uVar14 = FUN_0c4860d8();
  }
  uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar12 = (undefined4)uVar14;
  uVar9 = (undefined4)(in_d0 >> 0x20);
  uVar7 = (undefined4)in_d0;
  uVar14 = FUN_0c485d6c(uVar7,uVar9,0,0x40000000);
  uVar14 = FUN_0c48632c(uVar7,uVar9,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar3 = (undefined4)uVar14;
  uVar14 = FUN_0c4860d8(uVar3,uVar10,uVar3,uVar10);
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar4 = (undefined4)uVar14;
  uVar14 = FUN_0c4860d8(uVar4,uVar2,0xdf3e5244,0x3fc2f112);
  uVar14 = FUN_0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xd078c69f,0x3fc39a09);
  uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar2);
  uVar14 = FUN_0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x96cb03de,0x3fc74664);
  uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar2);
  uVar14 = FUN_0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x1d8e78af,0x3fcc71c5);
  uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar2);
  uVar14 = FUN_0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x94229359,0x3fd24924);
  uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar2);
  uVar14 = FUN_0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x9997fa04,0x3fd99999);
  uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar2);
  uVar14 = FUN_0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x55555593,0x3fe55555);
  uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar2);
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if (iVar5 != 0) {
    uVar15 = FUN_0c486004(iVar5);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar16 = FUN_0c4860d8((int)uVar15,uVar2,0xfee00000,0x3fe62e42);
    uVar14 = FUN_0c485d6c((int)uVar14,uVar4,uVar12,uVar13);
    uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar10);
    uVar15 = FUN_0c4860d8((int)uVar15,uVar2,0x35793c76,0x3dea39ef);
    uVar15 = FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(undefined4)uStackY_38,
                          uStackY_38._4_4_);
    uVar14 = FUN_0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20));
    uVar14 = hal_codec_set_adc_hbf_bypass_cnt
                       (uVar12,uVar13,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar14 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar7,uVar9);
    lVar11 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar14,
                        (int)((ulonglong)uVar14 >> 0x20));
    return lVar11;
  }
  uVar14 = FUN_0c485d6c((int)uVar14,uVar4,uVar12,uVar13);
  uVar14 = FUN_0c4860d8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar10);
  uVar14 = hal_codec_set_adc_hbf_bypass_cnt
                     (uVar12,uVar13,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
LAB_0c48d112:
  lVar11 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)in_d0,(int)(in_d0 >> 0x20),(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  return lVar11;
}


