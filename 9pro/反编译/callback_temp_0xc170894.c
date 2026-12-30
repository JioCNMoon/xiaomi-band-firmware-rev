// callback_temp @ 0xc170894  (thumb)

undefined8 callback_temp(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  param_4 = param_4 ^ param_2;
  param_3 = param_3 ^ param_3 >> 0x1b;
  *(uint *)(param_1 + 0xd8) = param_4;
  *(uint *)(param_1 + 0xdc) = param_3;
  uVar3 = param_3 * 0x4f6cdd1d + param_4 * 0x2545f491 +
          (int)((ulonglong)param_4 * 0x4f6cdd1d >> 0x20);
  uVar5 = hal_codec_set_adc_hbf_bypass_cnt
                    ((uint)((ulonglong)param_4 * 0x4f6cdd1d) >> 0xc | uVar3 * 0x100000,
                     uVar3 >> 0xc | 0x3ff00000,0,0x3ff00000);
  uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  uVar4 = uVar3 & 0x7fffffff;
  if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar1 == 0)) {
    iVar2 = uVar3 + 0x8007fff4;
  }
  else {
    iVar2 = -0xc;
    iVar1 = 0;
  }
  return CONCAT44(iVar2,iVar1);
}


