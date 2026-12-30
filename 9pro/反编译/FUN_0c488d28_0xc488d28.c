// FUN_0c488d28 @ 0xc488d28  (thumb)

undefined8
FUN_0c488d28(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6,
            uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iStack_3c;
  
  param_5 = param_5 & 0x7fffffff;
  param_7 = param_7 & 0x7fffffff;
  uVar4 = param_7;
  if (param_5 < param_7) {
    param_4 = param_3;
    param_6 = param_1;
    uVar4 = param_5;
    param_5 = param_7;
  }
  uVar9 = CONCAT44(param_5,param_4);
  if (0x3c00000 < (int)(param_5 - uVar4)) {
    uVar9 = FUN_0c485d6c(param_4,param_5);
    return uVar9;
  }
  if (param_5 < 0x5f300001) {
    iStack_3c = 0;
  }
  else {
    if (0x7fefffff < param_5) {
      if ((param_5 & 0xfffff) != 0 || param_4 != 0) {
        uVar9 = FUN_0c485d6c(param_4,param_5);
      }
      if (uVar4 != 0x7ff00000 || param_6 != 0) {
        return uVar9;
      }
      return CONCAT44(uVar4,param_6);
    }
    param_5 = param_5 + 0xda800000;
    uVar4 = uVar4 + 0xda800000;
    iStack_3c = 600;
  }
  uVar10 = CONCAT44(param_5,param_4);
  uVar9 = CONCAT44(uVar4,param_6);
  if ((int)uVar4 < 0x20b00000) {
    if ((int)uVar4 < 0x100000) {
      if (param_6 == 0 && uVar4 == 0) {
        return CONCAT44(param_5,param_4);
      }
      iStack_3c = iStack_3c + -0x3fe;
      uVar9 = FUN_0c4860d8(param_6,uVar4,0,0x7fd00000);
      uVar10 = FUN_0c4860d8(param_4,param_5,0,0x7fd00000);
    }
    else {
      param_5 = param_5 + 0x25800000;
      uVar10 = CONCAT44(param_5,param_4);
      uVar4 = uVar4 + 0x25800000;
      uVar9 = CONCAT44(uVar4,param_6);
      iStack_3c = iStack_3c + -600;
    }
  }
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar6 = (undefined4)uVar10;
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  uVar8 = (undefined4)uVar9;
  uVar9 = hal_codec_set_adc_hbf_bypass_cnt(uVar6,uVar7,uVar8,iVar5);
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  uVar2 = (undefined4)uVar9;
  iVar1 = FUN_0c4865bc(uVar8,iVar5,uVar2,iVar3);
  if (iVar1 == 0) {
    uVar9 = FUN_0c4860d8(0,uVar4);
    uVar10 = FUN_0c4860d8(uVar2,iVar3 + -0x80000000,uVar2,iVar3);
    uVar11 = FUN_0c485d6c(uVar6,uVar7,uVar6,uVar7);
    uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,param_5 + 0x100000);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar8,iVar5);
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt(uVar8,iVar5,0,uVar4);
    uVar12 = FUN_0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,param_5 + 0x100000);
    uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
    uVar2 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
    uVar9 = FUN_0c48c9d0(uVar2);
    uVar8 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar2 = (undefined4)uVar9;
  }
  else {
    uVar9 = FUN_0c4860d8(0,param_5,0,param_5);
    uVar10 = FUN_0c4860d8(uVar8,iVar5 + -0x80000000,uVar8,iVar5);
    uVar11 = FUN_0c485d6c(uVar6,uVar7,0,param_5);
    uVar12 = hal_codec_set_adc_hbf_bypass_cnt(uVar6,uVar7,0,param_5);
    uVar11 = FUN_0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    uVar10 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                        (int)((ulonglong)uVar11 >> 0x20));
    uVar2 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
    uVar9 = FUN_0c48c9d0(uVar2);
    uVar8 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar2 = (undefined4)uVar9;
  }
  uVar9 = CONCAT44(uVar8,uVar2);
  if (iStack_3c != 0) {
    uVar9 = FUN_0c4860d8(uVar2,uVar8,0,iStack_3c * 0x100000 + 0x3ff00000);
  }
  return uVar9;
}


