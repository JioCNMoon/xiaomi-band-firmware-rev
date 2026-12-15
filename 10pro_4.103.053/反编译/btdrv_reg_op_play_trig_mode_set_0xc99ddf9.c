// btdrv_reg_op_play_trig_mode_set @ 0xc99ddf9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 btdrv_reg_op_play_trig_mode_set(byte *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 < 6) {
    uVar1 = (**(code **)(_DAT_0c99de24 + (uint)*param_1 * 4))();
  }
  else {
    uVar1 = 1;
  }
  if (*(code **)(_DAT_0c99de28 + 0xd0) != (code *)0x0) {
    (**(code **)(_DAT_0c99de28 + 0xd0))(param_1);
  }
  return uVar1;
}


