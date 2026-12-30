// FUN_0c48ce28 @ 0xc48ce28  (thumb)

uint FUN_0c48ce28(undefined4 param_1,int param_2)

{
  uint extraout_r1;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar3 = (uint)(param_2 << 1) >> 0x15;
  iVar4 = uVar3 - 0x3ff;
  if (0x13 < iVar4) {
    if (0x1e < iVar4) {
      uVar3 = FUN_0c486638(param_1);
      return uVar3;
    }
    iVar4 = (param_2 >> 0x1f) * -8;
    uVar5 = *(undefined4 *)(iVar4 + 0x2c79f4d0);
    uVar6 = *(undefined4 *)(iVar4 + 0x2c79f4d4);
    uVar7 = FUN_0c485d6c(uVar5,uVar6,param_1,param_2);
    uVar7 = hal_codec_set_adc_hbf_bypass_cnt((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar6)
    ;
    uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar2 = (uVar3 << 1) >> 0x15;
    uVar1 = 0x433 - uVar2;
    uVar3 = (uVar3 & 0xfffff | 0x100000) << (uVar2 - 0x413 & 0xff);
    if (uVar1 < 0x20) {
      uVar3 = uVar3 | (uint)uVar7 >> (uVar1 & 0xff);
    }
LAB_0c48ce86:
    if (param_2 < 0) {
      uVar3 = -uVar3;
    }
    return uVar3;
  }
  if ((int)(uVar3 - 0x3fe) < 0 == SCARRY4(iVar4,1)) {
    iVar4 = (param_2 >> 0x1f) * -8;
    uVar5 = *(undefined4 *)(iVar4 + 0x2c79f4d0);
    uVar6 = *(undefined4 *)(iVar4 + 0x2c79f4d4);
    uVar7 = FUN_0c485d6c(uVar5,uVar6,param_1,param_2);
    hal_codec_set_adc_hbf_bypass_cnt((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar6);
    if ((extraout_r1 & 0x7fffffff) != 0) {
      uVar3 = (int)(extraout_r1 & 0xfffff | 0x100000) >>
              (0x413 - ((extraout_r1 << 1) >> 0x15) & 0xff);
      goto LAB_0c48ce86;
    }
  }
  return 0;
}


