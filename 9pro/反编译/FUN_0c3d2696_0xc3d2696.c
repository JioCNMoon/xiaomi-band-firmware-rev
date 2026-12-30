// FUN_0c3d2696 @ 0xc3d2696  (thumb)

void FUN_0c3d2696(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  FUN_0c1bc880();
  uVar2 = FUN_0c1bbcd8();
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  uVar2 = FUN_0c1bc44c();
  uVar4 = FUN_0c486004((int)(short)((*(short *)(unaff_r4 + 0x18) + 1) - *(short *)(unaff_r4 + 0x14))
                      );
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  FUN_0c486004(*(undefined4 *)(unaff_r7 + 4));
  uVar5 = FUN_0c4860d8();
  uVar6 = FUN_0c4860d8((int)uVar4,uVar3);
  uVar4 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar4,uVar3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar4 = FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
  uVar4 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  uVar5 = FUN_0c486004((int)(short)((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16))
                      );
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c486004(uVar2);
  uVar6 = FUN_0c4860d8();
  uVar7 = FUN_0c4860d8((int)uVar5,uVar3);
  uVar5 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar5,uVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  uVar5 = FUN_0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  hal_codec_set_adc_hbf_bypass_cnt
            ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  sVar1 = FUN_0c486638();
  *(int *)(unaff_r7 + 4) = (int)sVar1;
  FUN_0c486638((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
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


