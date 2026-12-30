// check_tv_control @ 0xc5abfe8  (thumb)

void check_tv_control(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbe79a0,0x2cbe6f9c,0x2cd3e60c,in_r3);
  if (iRam2011ff00 != 0) {
    func_0x0c4c8c08();
    iRam2011ff00 = 0;
  }
  return;
}


