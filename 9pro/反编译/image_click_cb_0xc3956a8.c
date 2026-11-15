// image_click_cb @ 0xc3956a8  (thumb)

void image_click_cb(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2c745cdc;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


