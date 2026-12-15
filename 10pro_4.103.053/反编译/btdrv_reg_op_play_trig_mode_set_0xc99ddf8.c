// btdrv_reg_op_play_trig_mode_set @ 0xc99ddf8  (thumb)

undefined4 btdrv_reg_op_play_trig_mode_set(byte *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 < 6) {
    uVar1 = (**(code **)((uint)*param_1 * 4 + 0x2ce12158))();
  }
  else {
    uVar1 = 1;
  }
  if (pcRam2011e770 != (code *)0x0) {
    (*pcRam2011e770)(param_1);
  }
  return uVar1;
}


