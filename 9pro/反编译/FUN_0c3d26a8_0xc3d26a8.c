// FUN_0c3d26a8 @ 0xc3d26a8  (thumb)

void FUN_0c3d26a8(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = FUN_0c486004((int)(short)((*(short *)(unaff_r4 + 0x18) + 1) - *(short *)(unaff_r4 + 0x14))
                      );
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_0c486004(*(undefined4 *)(unaff_r7 + 4));
  uVar4 = FUN_0c4860d8();
  uVar5 = FUN_0c4860d8((int)uVar3,uVar2);
  uVar3 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar3,uVar2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar3 = FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
  uVar3 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
  uVar4 = FUN_0c486004((int)(short)((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16))
                      );
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  FUN_0c486004(param_1);
  uVar5 = FUN_0c4860d8();
  uVar6 = FUN_0c4860d8((int)uVar4,uVar2);
  uVar4 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar4,uVar2,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar4 = FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
  hal_codec_set_adc_hbf_bypass_cnt
            ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  sVar1 = FUN_0c486638();
  *(int *)(unaff_r7 + 4) = (int)sVar1;
  FUN_0c486638((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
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


