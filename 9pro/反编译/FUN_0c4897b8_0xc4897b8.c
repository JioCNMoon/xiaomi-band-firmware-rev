// FUN_0c4897b8 @ 0xc4897b8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c489818 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c4897b8(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_fffffff0;
  
  uVar3 = (uint)((ulonglong)in_d0 >> 0x20);
  if ((uVar3 & 0x7fffffff) < 0x3fe921fc) {
    uVar3 = uVar3 & 0x7fffffff;
    if (uVar3 < 0x3e400000) {
      iVar2 = FUN_0c486638();
      if (iVar2 == 0) {
        return 0x3ff0000000000000;
      }
      uVar6 = FUN_0c4860d8();
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar5 = (undefined4)uVar6;
      uVar7 = FUN_0c4860d8(uVar5,uVar4,0xbe8838d4,0xbda8fae9);
      uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xbdb4b1c4,0x3e21ee9e);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar4);
      uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x809c52ad,0x3e927e4f);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar4);
      uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x19cb1590,0x3efa01a0);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar4);
      uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x16c15177,0x3f56c16c);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar4);
      uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x5555554c,0x3fa55555);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar4);
    }
    else {
      uVar6 = FUN_0c4860d8();
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar5 = (undefined4)uVar6;
      uVar7 = FUN_0c4860d8(uVar5,uVar4,0xbe8838d4,0xbda8fae9);
      uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xbdb4b1c4,0x3e21ee9e);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar4);
      uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x809c52ad,0x3e927e4f);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar4);
      uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x19cb1590,0x3efa01a0);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar4);
      uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x16c15177,0x3f56c16c);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar4);
      uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x5555554c,0x3fa55555);
      uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar4);
      if (0x3fd33332 < uVar3) {
        if (uVar3 < 0x3fe90001) {
          iVar2 = uVar3 - 0x200000;
          uVar6 = hal_codec_set_adc_hbf_bypass_cnt(0,0x3ff00000,0,iVar2);
        }
        else {
          iVar2 = 0x3fd20000;
          uVar6 = 0x3fe7000000000000;
        }
        uVar8 = FUN_0c4860d8(uVar5,uVar4,0,0x3fe00000);
        uVar8 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,iVar2)
        ;
        uVar7 = FUN_0c4860d8(uVar5,uVar4,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar9 = FUN_0c4860d8();
        uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,
                           (int)((ulonglong)uVar9 >> 0x20));
        uVar7 = hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
        uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
        return uVar6;
      }
    }
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar8 = FUN_0c4860d8((int)uVar6,uVar5,0,0x3fe00000);
    uVar6 = FUN_0c4860d8((int)uVar6,uVar5,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = FUN_0c4860d8();
    uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
    uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
    uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                      (0,0x3ff00000,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    return uVar6;
  }
  if ((uVar3 & 0x7fffffff) < 0x7ff00000) {
    uVar1 = hal_dma_get_chan(&stack0xffffffe8);
    uVar1 = uVar1 & 3;
    if (uVar1 == 1) {
      uVar6 = FUN_0c48a578(in_stack_ffffffe8,uVar3,in_stack_fffffff0);
    }
    else {
      if (uVar1 != 2) {
        if (uVar1 != 0) {
          uVar6 = FUN_0c48a578(in_stack_ffffffe8,uVar3,in_stack_fffffff0,1);
          return uVar6;
        }
        uVar6 = FUN_0c48a128(in_stack_ffffffe8,uVar3,in_stack_fffffff0);
        return uVar6;
      }
      uVar6 = FUN_0c48a128(in_stack_ffffffe8,uVar3,in_stack_fffffff0);
    }
    return CONCAT44((int)((ulonglong)uVar6 >> 0x20) + -0x80000000,(int)uVar6);
  }
  uVar6 = hal_codec_set_adc_hbf_bypass_cnt();
  return uVar6;
}


