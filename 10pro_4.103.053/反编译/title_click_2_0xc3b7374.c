// title_click_2 @ 0xc3b7374  (thumb)

undefined4 * title_click_2(undefined4 *param_1)

{
  *param_1 = 0x2cda4a4c;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}


