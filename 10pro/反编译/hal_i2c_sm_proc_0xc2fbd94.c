// hal_i2c_sm_proc @ 0xc2fbd94  (FUN_0c3a2658)

void hal_i2c_sm_proc(void)

{
  if (cRam20104630 == '\0') {
    return;
  }
  cRam20104630 = 0;
  func_0x0c757270();
  func_0x0c2f2a60(&UNK_0c3baa8d,0);
  func_0x0c2faa28();
  uRam200c9eb0 = 0xffffffff;
  return;
}


