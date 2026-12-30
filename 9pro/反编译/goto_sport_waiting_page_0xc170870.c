// goto_sport_waiting_page @ 0xc170870  (thumb)

undefined8
goto_sport_waiting_page(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar3 = *(uint *)(param_1 + 0xdc);
  uVar4 = uVar3 ^ uVar3 >> 0xc;
  uVar3 = *(uint *)(param_1 + 0xd8) ^ (*(uint *)(param_1 + 0xd8) >> 0xc | uVar3 << 0x14);
  uVar5 = uVar3 ^ uVar3 << 0x19;
  uVar4 = uVar4 ^ (uVar4 << 0x19 | uVar3 >> 7);
  uVar5 = uVar5 ^ (uVar5 >> 0x1b | uVar4 << 5);
  uVar4 = uVar4 ^ uVar4 >> 0x1b;
  *(uint *)(param_1 + 0xd8) = uVar5;
  *(uint *)(param_1 + 0xdc) = uVar4;
  uVar3 = uVar4 * 0x4f6cdd1d + uVar5 * 0x2545f491 + (int)((ulonglong)uVar5 * 0x4f6cdd1d >> 0x20);
  uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                    ((uint)((ulonglong)uVar5 * 0x4f6cdd1d) >> 0xc | uVar3 * 0x100000,
                     uVar3 >> 0xc | 0x3ff00000,0,0x3ff00000,param_4);
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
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


