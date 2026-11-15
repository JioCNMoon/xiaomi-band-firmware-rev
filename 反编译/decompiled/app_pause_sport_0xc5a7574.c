/* app_pause_sport @ 0xc5a7574 */

void app_pause_sport(void)

{
  int unaff_r9;
  undefined4 in_cr11;
  
  coprocessor_load(0xd,in_cr11,unaff_r9 + 0x200);
  return;
}

