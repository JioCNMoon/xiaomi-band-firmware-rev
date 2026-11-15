/* ctrl_handle_switch_event @ 0xc7811a0 */

void ctrl_handle_switch_event(void)

{
  int unaff_r11;
  undefined4 in_cr4;
  
  coprocessor_load(6,in_cr4,unaff_r11 + 0x80);
  func_0x0c7a1d18();
  return;
}

