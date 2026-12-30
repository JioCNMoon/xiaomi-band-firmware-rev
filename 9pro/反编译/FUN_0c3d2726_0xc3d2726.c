// FUN_0c3d2726 @ 0xc3d2726  (thumb)

void FUN_0c3d2726(void)

{
  short sVar1;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar2;
  
  FUN_0c4860d8();
  uVar2 = hal_codec_set_adc_hbf_bypass_cnt();
  FUN_0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x3fe00000);
  hal_codec_set_adc_hbf_bypass_cnt();
  sVar1 = FUN_0c486638();
  *(int *)(unaff_r7 + 4) = (int)sVar1;
  FUN_0c486638();
  FUN_0c1baf42();
  if ((*(int *)(unaff_r4 + 0x28) != 0) && (*(char *)(unaff_r4 + 0x24) == '\0')) {
    FUN_0c3bc87e();
  }
  if (*(int *)(unaff_r4 + 0x3c) != 0) {
    FUN_0c1def2c();
  }
  if (*(int *)(unaff_r4 + 0x50) != 0) {
    FUN_0c1def2c();
  }
  return;
}


