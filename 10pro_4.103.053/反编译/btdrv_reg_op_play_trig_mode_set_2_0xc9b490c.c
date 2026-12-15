// btdrv_reg_op_play_trig_mode_set_2 @ 0xc9b490c  (thumb)

undefined1 * btdrv_reg_op_play_trig_mode_set_2(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 1) = uRam2cbbcebc;
  *param_1 = 8;
  param_1[5] = 0;
  return param_1;
}


