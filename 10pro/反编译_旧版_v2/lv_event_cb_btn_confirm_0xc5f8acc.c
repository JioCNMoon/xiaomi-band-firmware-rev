// lv_event_cb_btn_confirm @ 0xc5f8acc  (FUN_0c3a2658)

void lv_event_cb_btn_confirm(void)

{
  func_0x0c130d20(6,0x2cc00aa0);
  if (cRam20125448 != '\0') {
    lv_event_cb_icon_clicked();
    if (2 < iRam201253f0) {
      func_0x0c0f9e48();
    }
    if (pcRam201253c8 != (code *)0x0) {
      (*pcRam201253c8)(uRam20125455,uRam20125454,1);
    }
    func_0x0c4c8980(0x201253f0,0,0x70);
    if (iRam20125460 != 0) {
      func_0x0c138ff8();
      iRam20125460 = 0;
    }
  }
  if (-1 < iRam201253d0) {
    if (2 < iRam201253d0) {
      func_0x0c0f9e48();
    }
    iRam201253d0 = -1;
    if (iRam20125460 != 0) {
      func_0x0c138ff8();
      iRam20125460 = 0;
    }
  }
  lv_event_cb_icon_clicked();
  return;
}


