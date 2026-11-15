// pay_pos_timer_cb @ 0xc0faa50  (thumb)

void pay_pos_timer_cb(void)

{
  int in_r3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iStack00000000;
  
  while( true ) {
    iStack00000000 = in_r3;
    calendar_destroy();
    unaff_r6 = unaff_r6 + 1;
    if (*(int *)(unaff_r8 + 0x18) <= unaff_r6) break;
    if (*(char *)(*(int *)(unaff_r8 + 0x40) + unaff_r6) == -0x80) {
      wxpay_appid();
    }
    in_r3 = unaff_r7 + 0x10;
  }
  return;
}


