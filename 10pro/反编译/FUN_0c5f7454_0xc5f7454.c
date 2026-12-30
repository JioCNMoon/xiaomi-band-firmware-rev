// FUN_0c5f7454 @ 0xc5f7454  (thumb)

undefined4 FUN_0c5f7454(void)

{
  uint uVar1;
  
  uVar1 = FUN_0c12bcd8();
  if (uVar1 < 5) {
    if (-1 < *(int *)(uVar1 * 4 + 0x200de72c)) {
      FUN_0c229650();
      *(undefined4 *)(uVar1 * 4 + 0x200de72c) = 0xffffffff;
      return 1;
    }
    FUN_0c5ed29c(0x2cbffd28,uVar1);
  }
  else {
    FUN_0c5ed29c(0x2cbffcd0,uVar1);
  }
  return 0;
}


