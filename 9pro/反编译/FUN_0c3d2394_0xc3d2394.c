// FUN_0c3d2394 @ 0xc3d2394  (thumb)

void FUN_0c3d2394(void)

{
  short sVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = hal_codec_set_adc_hbf_bypass_cnt();
  FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
  hal_codec_set_adc_hbf_bypass_cnt();
  sVar1 = FUN_0c486638();
  *(int *)(unaff_r7 + 4) = (int)sVar1;
  uVar3 = FUN_0c486004();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_0c486004();
  uVar4 = FUN_0c4860d8();
  uVar5 = FUN_0c4860d8((int)uVar3,uVar2);
  uVar3 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar3,uVar2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar3 = FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
  hal_codec_set_adc_hbf_bypass_cnt
            ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  FUN_0c486638();
  FUN_0c1baf42();
  return;
}


