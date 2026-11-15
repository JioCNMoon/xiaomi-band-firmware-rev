/* paycode_click_update_bar_cb @ 0xc7ddc1c */

void paycode_click_update_bar_cb(int *param_1)

{
  int *unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    (**(code **)(*unaff_r7 + 0x10))();
    return;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x14))();
    return;
  }
  return;
}

