// lvx_tileview_goto_prev_page @ 0xc374828  (thumb)

undefined4 * lvx_tileview_goto_prev_page(undefined4 *param_1)

{
  *param_1 = 0x2c74269c;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  FUN_0c374800(param_1);
  return param_1;
}


