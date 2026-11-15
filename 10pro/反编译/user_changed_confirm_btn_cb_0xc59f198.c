// user_changed_confirm_btn_cb @ 0xc59f198  (FUN_0c3a2658)

void user_changed_confirm_btn_cb(void)

{
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  
  func_0x0c59f354();
  if (iRam2011f874 != 0) {
    return;
  }
  iRam2011f874 = func_0x0c9e5048(0x2cd4647c,&UNK_0c65f04d,0);
  func_0x0c4c8980(auStack_d0,0,0xc0);
  auStack_d0[0] = 2;
  uStack_c8 = 1;
  func_0x0c403e60(auStack_d0);
  func_0x0c130d20(6,0x2cbe501c,0x2cb8d474,0x2cd3d898);
  return;
}


