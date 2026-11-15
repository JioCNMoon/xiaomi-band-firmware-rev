/* close_fast_dnd_mode @ 0xc422db4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void close_fast_dnd_mode(void)

{
  int in_r3;
  int unaff_r4;
  
  func_0x0c130d74(6,uRam0c422e00,_DAT_0c422df8,uRam0c422dfc);
  *(undefined4 *)(unaff_r4 + 0x28) = 5;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  if (in_r3 != 0) {
    func_0x0c130d74(6,uRam0c422e04,_DAT_0c422df8,uRam0c422dfc);
    return;
  }
  func_0x0c42aacc();
  func_0x0c4295e4();
  func_0x0c435f60();
  return;
}

