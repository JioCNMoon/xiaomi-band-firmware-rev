// notifications_get_icon_color @ 0xc11eb64  (thumb)

void notifications_get_icon_color(void)

{
  int unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x2c) = 7;
  *(undefined1 *)(unaff_r5 + 0x14) = 1;
  reset_swipe_line(unaff_r7 + 0x2c);
  (**(code **)(unaff_r5 + 0x1c4))(100,unaff_r7 + 0x20);
  FUN_0c10e620();
  return;
}


