// FUN_0c3d2498 @ 0xc3d2498  (thumb)

void FUN_0c3d2498(void)

{
  short sVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (0xdf < unaff_r7) {
    if (iRam00000012 != 0) {
      FUN_0c1c1c88();
      if (iRam00000012 != 0) {
        FUN_0c1e8abc();
      }
      func_0x0c4349c0(10,0,0xc);
    }
    return;
  }
  hal_codec_set_adc_hbf_bypass_cnt();
  hal_codec_set_adc_hbf_bypass_cnt();
  sVar1 = FUN_0c486638();
  *(int *)(unaff_r7 + -0xdc) = (int)sVar1;
  uVar3 = FUN_0c486004(*(undefined4 *)(unaff_r7 + -0xe0));
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_0c486004();
  uVar4 = FUN_0c4860d8();
  uVar5 = FUN_0c4860d8((int)uVar3,uVar2);
  uVar3 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar3,uVar2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  hal_codec_set_adc_hbf_bypass_cnt
            ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  FUN_0c486638();
  FUN_0c1baf42();
  return;
}


