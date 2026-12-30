// FUN_0c3d2302 @ 0xc3d2302  (thumb)

void FUN_0c3d2302(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r7;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar7 = FixedToFP(unaff_r5,0x20,0x20,8,0,0);
  sVar1 = *(short *)(unaff_r4 + 0x18);
  sVar2 = *(short *)(unaff_r4 + 0x14);
  unaff_r7[1] = (int)*(short *)(unaff_r4 + 0x16);
  *unaff_r7 = (int)*(short *)(unaff_r4 + 0x34);
  uVar8 = FUN_0c486028(uVar7);
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar7 = (undefined4)uVar8;
  iVar6 = (int)(short)((sVar1 + 1) - sVar2);
  if ((int)*(short *)(unaff_r4 + 0x32) == iVar6 / 2) {
    iVar5 = (*(short *)(unaff_r4 + 0x1a) + 1) - unaff_r7[1];
    sVar2 = (short)iVar5;
    if (*unaff_r7 == (int)sVar2 - (iVar5 * 0x10000 >> 0x1f) >> 1) {
      uVar8 = FUN_0c486004(iVar6);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar9 = FUN_0c486004();
      uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar7,uVar3);
      uVar10 = FUN_0c4860d8((int)uVar8,uVar4,uVar7,uVar3);
      uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar8,uVar4,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe00000);
      hal_codec_set_adc_hbf_bypass_cnt
                ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                 (int)((ulonglong)uVar8 >> 0x20));
      sVar1 = FUN_0c486638();
      unaff_r7[1] = (int)sVar1;
      uVar9 = FUN_0c486004((int)sVar2);
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar8 = FUN_0c486004(param_1);
      uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar7,uVar3);
      uVar10 = FUN_0c4860d8((int)uVar9,uVar4,uVar7,uVar3);
      uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                        ((int)uVar9,uVar4,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3fe00000);
      goto LAB_0c3d23f6;
    }
  }
  uVar8 = FUN_0c486004((int)*(short *)(unaff_r4 + 0x32));
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar9 = FUN_0c486004();
  uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar7,uVar3);
  uVar10 = FUN_0c4860d8((int)uVar8,uVar4,uVar7,uVar3);
  uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar8,uVar4,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  hal_codec_set_adc_hbf_bypass_cnt
            ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  sVar2 = FUN_0c486638();
  unaff_r7[1] = (int)sVar2;
  uVar9 = FUN_0c486004(*unaff_r7);
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar8 = FUN_0c486004(param_1);
  uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar7,uVar3);
  uVar10 = FUN_0c4860d8((int)uVar9,uVar4,uVar7,uVar3);
  uVar9 = hal_codec_set_adc_hbf_bypass_cnt
                    ((int)uVar9,uVar4,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
LAB_0c3d23f6:
  hal_codec_set_adc_hbf_bypass_cnt
            ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  FUN_0c486638();
  FUN_0c1baf42();
  return;
}


