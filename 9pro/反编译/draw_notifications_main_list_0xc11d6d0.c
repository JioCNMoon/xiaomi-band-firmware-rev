// draw_notifications_main_list @ 0xc11d6d0  (thumb)

void draw_notifications_main_list(void)

{
  if (bRam200bcef0 - 6 < 2) {
    uRam200bcf45 = 0;
  }
  else if (bRam200bcef0 == 0xb) {
    uRam200bcef1 = 0;
    return;
  }
  bRam200bcef0 = 1;
  uRam200bcef1 = 0;
  return;
}


