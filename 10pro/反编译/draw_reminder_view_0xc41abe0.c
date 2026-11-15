// draw_reminder_view @ 0xc41abe0  (FUN_0c3a2658)

void draw_reminder_view(void)

{
  func_0x0c130d20(4,0x2cb85f48,0x2cb8e884,0x2cd1ccd8);
  if (cRam2010e712 != '\0') {
    cRam2010e711 = 1;
    return;
  }
  cRam2010e711 = cRam2010e712;
  change_status_btn_cb(uRam2010e748);
  return;
}


