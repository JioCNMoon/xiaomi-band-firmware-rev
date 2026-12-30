// FUN_0c401a8c @ 0xc401a8c  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c401c8c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0c401a8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r11;
  undefined8 in_d0;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 in_stack_00000020;
  
  uVar11 = FUN_0c4860d8(param_1,param_4 + -0x80000000);
  uVar12 = FUN_0c4860d8();
  hal_codec_set_adc_hbf_bypass_cnt
            ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
             (int)((ulonglong)uVar12 >> 0x20));
  uVar11 = FUN_0c4860d8();
  uVar12 = FUN_0c4860d8();
  uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar3 = (undefined4)uVar11;
  FUN_0c4860d8(param_5,param_6);
  uVar11 = FUN_0c4860d8();
  FUN_0c4860d8(param_7,param_8);
  uVar12 = FUN_0c4860d8();
  uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  uVar12 = FUN_0c4860d8();
  FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
               (int)((ulonglong)uVar12 >> 0x20));
  if (*(int *)(unaff_r11 + 4) == 1) {
    FUN_0c18788a(unaff_r11 + 0x28,&stack0x00000020,0x18);
    *(short *)(unaff_r11 + 0x40) = *(short *)(unaff_r11 + 0x40) + 1;
  }
  else {
    uVar7 = *(undefined4 *)(unaff_r11 + 0x28);
    uVar8 = *(undefined4 *)(unaff_r11 + 0x2c);
    iVar1 = FUN_0c4865a8(uVar7,uVar8);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_0c4865a8(*(undefined4 *)(unaff_r11 + 0x30),*(undefined4 *)(unaff_r11 + 0x34),
                             uVar3,uVar5), iVar1 != 0)) {
      return 0;
    }
    iVar1 = unaff_r11 + 0x28;
    if (*(ushort *)(unaff_r11 + 0x40) < 2) {
      FUN_0c18788a(unaff_r11 + 0x48,iVar1,0x18);
      FUN_0c18788a(iVar1,&stack0x00000020,0x18);
      *(short *)(unaff_r11 + 0x40) = *(short *)(unaff_r11 + 0x40) + 1;
      return 0;
    }
    iVar2 = FUN_0c4865a8(uVar7,uVar8);
    if (iVar2 == 0) {
      uVar9 = *(undefined4 *)(unaff_r11 + 0x30);
      uVar10 = *(undefined4 *)(unaff_r11 + 0x34);
      uVar11 = hal_codec_set_adc_hbf_bypass_cnt(uVar9,uVar10,uVar3,uVar5);
      uVar12 = hal_codec_set_adc_hbf_bypass_cnt(uVar7,uVar8);
      uVar11 = FUN_0c48632c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar3 = (undefined4)uVar11;
      uVar11 = FUN_0c4860d8(uVar3,uVar5,*(undefined4 *)(unaff_r11 + 0x48),
                            *(undefined4 *)(unaff_r11 + 0x4c));
      uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
                          *(undefined4 *)(unaff_r11 + 0x50),*(undefined4 *)(unaff_r11 + 0x54));
      uVar12 = FUN_0c4860d8(uVar7,uVar8,uVar3,uVar5);
      uVar12 = hal_codec_set_adc_hbf_bypass_cnt
                         (uVar9,uVar10,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      iVar6 = (int)((ulonglong)uVar11 >> 0x20);
      iVar2 = FUN_0c4865f8((int)uVar11,iVar6,0,0);
      if (iVar2 == 0) {
        iVar6 = iVar6 + -0x80000000;
      }
      uVar12 = FUN_0c48f2f8(uVar3,(int)((ulonglong)in_d0 >> 0x20),0);
      uVar3 = FUN_0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3ff00000);
      uVar12 = FUN_0c489214(uVar3);
      FUN_0c48632c((int)uVar11,iVar6,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      fVar4 = (float)FUN_0c4866c8();
    }
    else {
      fVar4 = 9999999.0;
    }
    if (fVar4 < *(float *)(unaff_r11 + 8)) {
      FUN_0c18788a(iVar1,&stack0x00000020,0x18);
      return 0;
    }
    FUN_0c18788a(unaff_r11 + 0x48,iVar1,0x18);
    FUN_0c18788a(iVar1,&stack0x00000020,0x18);
    in_d0 = *(undefined8 *)(unaff_r11 + 0x48);
    uVar3 = (undefined4)*(undefined8 *)(unaff_r11 + 0x50);
    *(short *)(unaff_r11 + 0x40) = *(short *)(unaff_r11 + 0x40) + 1;
  }
  if (*(code **)(unaff_r11 + 0x60) != (code *)0x0) {
    (**(code **)(unaff_r11 + 0x60))
              ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),uVar3,*(undefined4 *)(unaff_r11 + 100));
  }
  return 0;
}


