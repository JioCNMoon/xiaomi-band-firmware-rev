// FUN_0c48ce36 @ 0xc48ce36  (thumb)

uint FUN_0c48ce36(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar7;
  
  if (!in_ZR && in_NG == in_OV) {
    if (0x1e < param_5) {
      uVar2 = FUN_0c486638();
      return uVar2;
    }
    iVar1 = (param_3 >> 0x1f) * -8;
    uVar5 = *(undefined4 *)(iVar1 + 0x2c79f4d0);
    uVar6 = *(undefined4 *)(iVar1 + 0x2c79f4d4);
    uVar7 = FUN_0c485d6c(uVar5,uVar6,param_1,param_3);
    uVar7 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar6)
    ;
    uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar4 = (uVar2 << 1) >> 0x15;
    uVar3 = 0x433 - uVar4;
    uVar2 = (uVar2 & 0xfffff | 0x100000) << (uVar4 - 0x413 & 0xff);
    if (uVar3 < 0x20) {
      uVar2 = uVar2 | (uint)uVar7 >> (uVar3 & 0xff);
    }
LAB_0c48ce86:
    if (param_3 < 0) {
      uVar2 = -uVar2;
    }
    return uVar2;
  }
  if (param_5 + 1 < 0 == SCARRY4(param_5,1)) {
    iVar1 = (param_3 >> 0x1f) * -8;
    uVar5 = *(undefined4 *)(iVar1 + 0x2c79f4d0);
    uVar6 = *(undefined4 *)(iVar1 + 0x2c79f4d4);
    uVar7 = FUN_0c485d6c(uVar5,uVar6,param_1,param_3);
    hal_codec_set_adc_hbf_bypass_cnt((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar6);
    if ((extraout_r1 & 0x7fffffff) != 0) {
      uVar2 = (int)(extraout_r1 & 0xfffff | 0x100000) >>
              (0x413 - ((extraout_r1 << 1) >> 0x15) & 0xff);
      goto LAB_0c48ce86;
    }
  }
  return 0;
}


