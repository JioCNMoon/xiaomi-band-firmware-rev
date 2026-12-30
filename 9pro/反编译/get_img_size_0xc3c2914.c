// get_img_size @ 0xc3c2914  (thumb)

void get_img_size(void)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r10;
  
  pag_main_anim_state_changed_cb();
  vibrate_custom_timer_cb();
  FUN_0c1d1dec();
  FUN_0c1c303a();
  FUN_0c1c305a();
  FUN_0c1bafe2();
  FUN_0c1bc880();
  *(int *)(unaff_r4 + 0x10) = unaff_r10 + unaff_r6 * 8;
  onClicked();
  pop_cqueue();
  return;
}


