// wet_mode_exit @ 0xc41fb98  (FUN_0c3a2658)

void wet_mode_exit(void)

{
  if (iRam2010e88c == 0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d3d0,0x2cb91f8c);
  }
  else {
    uRam2010e7d0 = 1;
    if (iRam2010e888 != 0) {
      clock_eventbus_cb();
    }
    if (iRam2010e884 != 0) {
      func_0x0c41fad0();
    }
  }
  return;
}


