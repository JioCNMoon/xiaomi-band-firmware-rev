// wet_mode_exit @ 0xc41fb98  (thumb)

void wet_mode_exit(void)

{
  if (iRam2010e88c == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d3d0,0x2cb91f8c);
  }
  else {
    uRam2010e7d0 = 1;
    if (iRam2010e888 != 0) {
      FUN_0c41f7d4();
    }
    if (iRam2010e884 != 0) {
      FUN_0c41fad0();
    }
  }
  return;
}


