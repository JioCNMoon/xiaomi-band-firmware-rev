// draw_edit_item @ 0xc1814e0  (thumb)

undefined4 * draw_edit_item(undefined4 *param_1)

{
  *param_1 = 0x2c66b748;
  page_out_timer_cb(param_1 + 0x23);
  page_out_timer_cb(param_1 + 0x20);
  func_0x0c474e56(param_1 + 0x1d);
  func_0x0c474f58(param_1 + 0x1a);
  func_0x0c474e1a(param_1[0x14]);
  page_out_timer_cb(param_1 + 0x10);
  page_out_timer_cb(param_1 + 0xd);
  page_out_timer_cb(param_1 + 10);
  page_out_timer_cb(param_1 + 7);
  page_out_timer_cb(param_1 + 4);
  func_0x0c187518(param_1 + 1);
  return param_1;
}


