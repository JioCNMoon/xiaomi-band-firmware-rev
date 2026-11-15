/* screen_off_timeout_cb @ 0xc5fd4d4 */

bool screen_off_timeout_cb(uint param_1)

{
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  
  return param_1 <= unaff_r8 && (uint)(unaff_r9 <= unaff_r6) <= param_1 - unaff_r8;
}

