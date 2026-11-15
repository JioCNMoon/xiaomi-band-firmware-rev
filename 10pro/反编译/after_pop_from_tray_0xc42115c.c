// after_pop_from_tray @ 0xc42115c  (FUN_0c3a2658)

void after_pop_from_tray(void)

{
  undefined4 in_r3;
  
  func_0x0c130d20(4,0x2cb923ec,0x2cb91c34,0x2cd1d590,in_r3);
  if (iRam2010e9b0 != 0) {
    func_0x0c9b2acc();
    iRam2010e9b0 = 0;
  }
  if (iRam2010e9b4 != 0) {
    func_0x0c4c8a30();
    iRam2010e9b4 = 0;
  }
  return;
}


