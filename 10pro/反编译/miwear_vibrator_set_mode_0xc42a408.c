// miwear_vibrator_set_mode @ 0xc42a408  (FUN_0c3a2658)

void miwear_vibrator_set_mode(void)

{
  if (iRam2010edc8 != 0) {
    func_0x0c4c8c08();
    iRam2010edc8 = 0;
    if (iRam2010ed6c != 0) {
      if ((iRam2010edc4 != 0) && (iRam2010ed6c == iRam2010edc4)) {
        func_0x0c9dabbc(uRam2010ed70,uRam2010ed74,uRam2010ed78);
      }
    }
  }
  func_0x0c9d9860(0x140000);
  return;
}


