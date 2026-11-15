// scroll_timer_cb @ 0xc10db1c  (thumb)

void scroll_timer_cb(undefined4 *param_1,undefined2 *param_2)

{
  *(undefined2 *)(param_1 + 1) = *param_2;
  func_0x0c480384(*param_1);
  return;
}


