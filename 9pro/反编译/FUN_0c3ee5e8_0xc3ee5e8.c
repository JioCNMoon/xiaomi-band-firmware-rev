// FUN_0c3ee5e8 @ 0xc3ee5e8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c3ee60e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0c3ee5e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char param_5,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  
  uVar6 = FUN_0c4860d8();
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar2 = (undefined4)uVar6;
  uVar6 = FUN_0c4891a8(uVar2,(int)((ulonglong)in_d0 >> 0x20),0);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar1 = FUN_0c4865bc((int)uVar6,uVar4,0,0);
  if (iVar1 != 0) {
    uVar6 = FUN_0c485d6c((int)uVar6,uVar4,0,0x3ff00000);
  }
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar4 = (undefined4)uVar6;
  iVar1 = FUN_0c3ee4c0(uVar4,uVar5,0,0);
  if (iVar1 != 0) {
    uVar6 = hal_codec_set_adc_hbf_bypass_cnt(uVar2,uVar3,uVar4,uVar5);
    goto LAB_0c3ee654;
  }
  iVar1 = FUN_0c3ee4c0(uVar4,uVar5,0,0x3ff00000);
  if (iVar1 == 0) {
    uVar6 = hal_codec_set_adc_hbf_bypass_cnt(uVar2,uVar3,uVar4,uVar5);
    if (param_5 != '\0') goto LAB_0c3ee69a;
    if (param_6 != '\0') goto LAB_0c3ee654;
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt(uVar4,uVar5,uVar4,uVar5);
    if ((iVar1 == 0) &&
       ((iVar1 = FUN_0c4865f8(uVar4,uVar5,0,0x3fe00000), iVar1 != 0 ||
        (iVar1 = FUN_0c3ee4c0(uVar4,uVar5,0,0x3fe00000), iVar1 != 0)))) {
      uVar2 = 0x3ff00000;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar6 = hal_codec_set_adc_hbf_bypass_cnt(uVar2,uVar3,uVar4,uVar5);
LAB_0c3ee69a:
    uVar2 = 0x3ff00000;
  }
  uVar6 = FUN_0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,uVar2);
LAB_0c3ee654:
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar1 = hal_codec_set_dac_hbf_bypass_cnt((int)uVar6,uVar2,param_3,param_4);
  if (iVar1 == 0) {
    FUN_0c48632c((int)uVar6,uVar2,param_3,param_4);
    uVar2 = FUN_0c4866c8();
  }
  else {
    uVar2 = 0x7fc00000;
  }
  return uVar2;
}


