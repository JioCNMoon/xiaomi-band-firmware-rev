// btdrv_regop_temperature_calib_get_initial_val_3 @ 0xc9b3ff4  (thumb)

uint btdrv_regop_temperature_calib_get_initial_val_3(undefined4 param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  
  uVar1 = 0;
  if (param_2 != param_3) {
    do {
      pbVar2 = param_2 + 1;
      uVar1 = (uint)*param_2 + uVar1 * 0x10;
      uVar3 = uVar1 & 0xf0000000;
      uVar1 = uVar1 ^ (uVar3 | uVar3 >> 0x18);
      param_2 = pbVar2;
    } while (param_3 != pbVar2);
  }
  return uVar1;
}


