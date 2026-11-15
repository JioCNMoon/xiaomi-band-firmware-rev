// notifications_reply_apply_icon_err @ 0xc11eb0a  (thumb)

void notifications_reply_apply_icon_err(void)

{
  undefined1 in_r3;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r5 + 0x54) = in_r3;
  *(undefined1 *)(unaff_r7 + 0x20) = 0xe7;
  *(undefined1 *)(unaff_r5 + 0x14) = 1;
  reset_swipe_line(unaff_r7 + 0x2c);
  (**(code **)(unaff_r5 + 0x1c4))(100,unaff_r7 + 0x20);
  FUN_0c10e620();
  return;
}


