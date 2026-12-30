// FUN_0c48ef00 @ 0xc48ef00  (thumb)

longlong FUN_0c48ef00(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong in_d0;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar3 = (uint)(in_d0 >> 0x20);
  uVar7 = (uint)in_d0;
  uVar6 = uVar3 & 0x7fffffff;
  if (uVar6 < 0x7ff00000) {
    if ((longlong)in_d0 < 0) {
      uVar5 = 0xbfe00000;
    }
    else {
      uVar5 = 0x3fe00000;
    }
    if (uVar6 < 0x40360000) {
      if (uVar6 < 0x3e300000) {
        uVar8 = FUN_0c485d6c();
        iVar2 = FUN_0c4865f8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff00000);
        if (iVar2 != 0) {
          return ((ulonglong)uVar3 << 0x20) + (in_d0 & 0xffffffff);
        }
        FUN_0c48a3a4(uVar7);
        uVar8 = hal_gpio_pin_set();
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar1 = (undefined4)uVar8;
      }
      else {
        FUN_0c48a3a4();
        uVar8 = hal_gpio_pin_set();
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar1 = (undefined4)uVar8;
        if (0x3fefffff < uVar6) {
          uVar8 = FUN_0c485d6c(uVar1,uVar4,0,0x3ff00000);
          uVar8 = FUN_0c48632c(uVar1,uVar4,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          uVar8 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar4);
          lVar9 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,uVar5);
          return lVar9;
        }
      }
      uVar8 = FUN_0c485d6c(uVar1,uVar4,uVar1,uVar4);
      uVar10 = FUN_0c4860d8(uVar1,uVar4,uVar1,uVar4);
      uVar11 = FUN_0c485d6c(uVar1,uVar4,0,0x3ff00000);
      uVar10 = FUN_0c48632c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                            (int)((ulonglong)uVar11 >> 0x20));
      uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
      lVar9 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,uVar5);
      return lVar9;
    }
    if (0x40862e41 < uVar6) {
      if ((0x408633cd < uVar6) && ((uVar6 != 0x408633ce || (0x8fb9f87d < uVar7)))) {
        lVar9 = FUN_0c4860d8();
        return lVar9;
      }
      uVar8 = FUN_0c48a3a4(uVar7);
      uVar1 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000,in_r3);
      uVar8 = FUN_0c4886b8(uVar1);
      uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar10 = FUN_0c4860d8(0,uVar5,(int)uVar8,uVar1);
      lVar9 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar8,uVar1);
      return lVar9;
    }
    FUN_0c48a3a4();
    uVar8 = FUN_0c4886b8();
    lVar9 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,uVar5);
  }
  else {
    lVar9 = FUN_0c485d6c();
  }
  return lVar9;
}


