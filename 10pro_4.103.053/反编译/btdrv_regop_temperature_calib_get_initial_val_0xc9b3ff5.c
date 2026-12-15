// btdrv_regop_temperature_calib_get_initial_val @ 0xc9b3ff5  (thumb)

uint btdrv_regop_temperature_calib_get_initial_val(undefined4 param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    uVar1 = (uint)*param_2 + uVar1 * 0x10;
    uVar2 = uVar1 & 0xf0000000;
    uVar1 = uVar1 ^ (uVar2 | uVar2 >> 0x18);
  }
  return uVar1;
}


