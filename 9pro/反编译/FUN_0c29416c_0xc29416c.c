// FUN_0c29416c @ 0xc29416c  (thumb)

void FUN_0c29416c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  short sVar1;
  float fVar2;
  uint uVar3;
  short *unaff_r5;
  int unaff_r7;
  float unaff_s16;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = hal_codec_set_adc_hbf_bypass_cnt(param_1,param_2,*param_4,param_4[1]);
  uVar5 = FUN_0c4860d8();
  uVar5 = FUN_0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
  uVar4 = FUN_0c48f2f8();
  uVar4 = FUN_0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x652a3772,0xbe963689);
  FUN_0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,(int)((ulonglong)uVar5 >> 0x20)
              );
  fVar2 = (float)FUN_0c4866c8();
  uVar3 = (int)unaff_s16 & 0xffff;
  sVar1 = (short)(int)fVar2;
  if (uVar3 - 1 < 0x4a) {
    sVar1 = 6 - sVar1;
  }
  else if (uVar3 - 0x99 < 0x4a) {
    sVar1 = 3 - sVar1;
  }
  else {
    sVar1 = -sVar1;
  }
  *unaff_r5 = (short)(int)unaff_s16 + -0x71;
  **(short **)(unaff_r7 + 0x38) = sVar1;
  return;
}


