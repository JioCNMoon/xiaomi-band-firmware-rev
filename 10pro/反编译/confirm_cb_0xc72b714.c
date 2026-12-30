// confirm_cb @ 0xc72b714  (thumb)

void confirm_cb(void)

{
  char cVar1;
  
  uRam2013bd8c = 0;
  uRam2013bd90 = 0;
  uRam2013bd74 = 0;
  uRam2013bd78 = 0;
  uRam2013bd7c = 0;
  uRam2013bd70 = ctrl_data_init(0x198);
  func_0x0c4c8980(uRam2013bd70,0,0x198);
  uRam2013bd84 = app_ctrl_center_reset_default_order(0);
  uRam2013bd80 = dnd_anim_exec(0);
  uRam2013bd98 = dnd_anim_exec(0);
  uRam2013bd6c = 0;
  uRam2013bd88 = 3;
  cVar1 = update_status_bar();
  do {
    cVar1 = cVar1 + -1;
    uRam2013bd88 = (uRam2013bd88 % 0x298837f) * (uRam2013bd88 % 0x298837f);
  } while (cVar1 != '\0');
  if (uRam2013bd88 == 0) {
    uRam2013bd88 = 3;
  }
  return;
}


