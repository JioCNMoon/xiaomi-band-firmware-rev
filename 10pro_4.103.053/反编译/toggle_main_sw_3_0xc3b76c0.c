// toggle_main_sw_3 @ 0xc3b76c0  (thumb)

void toggle_main_sw_3(int param_1,undefined4 *param_2)

{
  *param_2 = 0xfffffc21;
  param_2[10] = *(undefined4 *)(param_1 + 4);
  return;
}


