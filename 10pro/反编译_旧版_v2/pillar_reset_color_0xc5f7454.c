// pillar_reset_color @ 0xc5f7454  (FUN_0c3a2658)

undefined4 pillar_reset_color(void)

{
  uint uVar1;
  
  uVar1 = func_0x0c12bcd8();
  if (uVar1 < 5) {
    if (-1 < *(int *)(uVar1 * 4 + 0x200de72c)) {
      func_0x0c229650();
      *(undefined4 *)(uVar1 * 4 + 0x200de72c) = 0xffffffff;
      return 1;
    }
    func_0x0c5ed29c(0x2cbffd28,uVar1);
  }
  else {
    func_0x0c5ed29c(0x2cbffcd0,uVar1);
  }
  return 0;
}


