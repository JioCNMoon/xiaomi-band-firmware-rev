// init_base_dir @ 0xc41e6d8  (FUN_0c3a2658)

void init_base_dir(int param_1)

{
  func_0x0c130d20(4,0x2cb91b70,0x2cb8e884,0x2cd1cf70);
  if (param_1 != 0) {
    iRam2010e774 = param_1;
    func_0x0c981584(0x1e0006,1);
    update_lv_root_pos(iRam2010e774);
    if (iRam2010e76c != 0) {
      func_0x0c4c8c08();
      iRam2010e76c = 0;
    }
    iRam2010e76c = func_0x0c4c7ed0(&UNK_0c4de19d,8000,0);
    func_0x0c130d20(4,0x2cb902e0,0x2cb8e884,0x2cd1cf70);
    return;
  }
  func_0x0c130d20(3,0x2cb8f82c,0x2cb8e884,0x2cd1cf70);
  return;
}


