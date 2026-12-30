// FUN_0c3ee688 @ 0xc3ee688  (thumb)

undefined4 FUN_0c3ee688(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar3;
  
  iVar1 = FUN_0c3ee4c0();
  if (iVar1 == 0) {
    uVar3 = hal_codec_set_adc_hbf_bypass_cnt();
    if (unaff_r6 != 0) goto LAB_0c3ee69a;
    if (*(int *)(unaff_r7 + 4) != 0) goto LAB_0c3ee654;
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt();
    if ((iVar1 == 0) &&
       ((iVar1 = FUN_0c4865f8(), iVar1 != 0 || (iVar1 = FUN_0c3ee4c0(), iVar1 != 0)))) {
      uVar2 = 0x3ff00000;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar3 = hal_codec_set_adc_hbf_bypass_cnt();
LAB_0c3ee69a:
    uVar2 = 0x3ff00000;
  }
  uVar3 = FUN_0c485d6c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,uVar2);
LAB_0c3ee654:
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = hal_codec_set_dac_hbf_bypass_cnt((int)uVar3,uVar2);
  if (iVar1 == 0) {
    FUN_0c48632c((int)uVar3,uVar2);
    uVar2 = FUN_0c4866c8();
  }
  else {
    uVar2 = 0x7fc00000;
  }
  return uVar2;
}


