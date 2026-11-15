// timer_done_screen_hold @ 0xc109ffa  (thumb)

void timer_done_screen_hold(void)

{
  uint in_r3;
  
  if ((in_r3 & 0x18) != 0) {
    func_0x0c0f80b4();
  }
  return;
}


