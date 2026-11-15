/* recorder_opt_start @ 0xc5f48e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 recorder_opt_start(void)

{
  undefined1 in_r3;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 7) = in_r3;
  func_0x0c229880();
  func_0x0c2296a4();
  if (*(char *)(unaff_r7 + 7) == -0x1b) {
    func_0x0c3608e4();
  }
  else {
    func_0x0c3586fc();
  }
  func_0x0c5ed2f0(recorder_opt_pause);
  return 1;
}

