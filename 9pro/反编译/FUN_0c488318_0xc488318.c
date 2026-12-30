// FUN_0c488318 @ 0xc488318  (thumb)

longlong FUN_0c488318(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong in_d0;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar3 = (uint)(in_d0 >> 0x20);
  uVar4 = uVar3 & 0x7fffffff;
  if (0x3ff00000 < (uVar4 | (-(uint)in_d0 | (uint)in_d0) >> 0x1f)) {
    uVar6 = hal_codec_set_adc_hbf_bypass_cnt();
    uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
    lVar5 = FUN_0c48632c((int)uVar6,uVar1,(int)uVar6,uVar1);
    return lVar5;
  }
  if (uVar4 == 0x3ff00000) {
    lVar5 = FUN_0c48632c();
    return lVar5;
  }
  if (uVar4 < 0x3e300000) {
    uVar6 = FUN_0c485d6c();
    iVar2 = FUN_0c4865f8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
    if (iVar2 != 0) {
      return ((ulonglong)uVar3 << 0x20) + (in_d0 & 0xffffffff);
    }
  }
  else if (0x3fdfffff < uVar4) {
    uVar6 = FUN_0c485d6c();
    uVar7 = hal_codec_set_adc_hbf_bypass_cnt(0,0x3ff00000);
    uVar1 = FUN_0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
    goto LAB_0c48836e;
  }
  uVar6 = FUN_0c485d6c();
  uVar7 = FUN_0c4860d8();
  uVar8 = hal_codec_set_adc_hbf_bypass_cnt(0,0x3ff00000);
  uVar7 = FUN_0c48632c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
  uVar1 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
LAB_0c48836e:
  uVar6 = FUN_0c48cef8(uVar1);
  uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  if ((longlong)in_d0 < 0) {
    iVar2 = iVar2 + -0x80000000;
  }
  return CONCAT44(iVar2,(int)uVar6);
}


