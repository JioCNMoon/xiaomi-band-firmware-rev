/* gnss_thread @ 0xc1d6ecc */

void gnss_thread(void)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    func_0x0c1b3b04();
  }
  return;
}

