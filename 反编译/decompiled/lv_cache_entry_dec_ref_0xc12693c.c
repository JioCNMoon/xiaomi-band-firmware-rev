/* lv_cache_entry_dec_ref @ 0xc12693c */

void lv_cache_entry_dec_ref(void)

{
  int unaff_r5;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    *(undefined4 *)(unaff_r5 + 0xc) = 0xffffffff;
    func_0x0c12a30c();
  }
  return;
}

