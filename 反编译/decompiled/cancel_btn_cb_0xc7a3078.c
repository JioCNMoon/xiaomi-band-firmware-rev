/* cancel_btn_cb @ 0xc7a3078 */

undefined4 cancel_btn_cb(void)

{
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  
  unaff_r8[3] = unaff_r8[3] + 1;
  *(undefined4 *)(unaff_r6 + 4) = unaff_r9;
  return *unaff_r8;
}

