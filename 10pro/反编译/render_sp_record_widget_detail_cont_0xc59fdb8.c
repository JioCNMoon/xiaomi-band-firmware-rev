// render_sp_record_widget_detail_cont @ 0xc59fdb8  (FUN_0c3a2658)

void render_sp_record_widget_detail_cont(void)

{
  func_0x0c130d20(6,0x2cbe52f4,0x2cbe52e0,0x2cd3d9e8);
  iRam2011f894 = iRam2011f894 + -1;
  if (iRam2011f894 == 0) {
    if (iRam2011f898 != 0) {
      func_0x0c9e5108();
      func_0x0c130d20(6,0x2cbe5314,0x2cb8d474,0x2cd3d9e8);
      iRam2011f898 = 0;
    }
    if (iRam2011f888 != 0) {
      func_0x0c9e5108();
      func_0x0c130d20(6,0x2cbe533c,0x2cb8d474,0x2cd3d9e8);
      iRam2011f888 = 0;
    }
  }
  return;
}


