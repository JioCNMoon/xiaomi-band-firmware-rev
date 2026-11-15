/* temp_vterm_enable @ 0xc4a908c */

void temp_vterm_enable(void)

{
  undefined4 *unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  undefined4 in_cr15;
  
  coprocessor_function2(4,3,2,in_cr15,in_cr15,in_cr15);
  *(undefined1 *)(unaff_r7 + 0xe) = unaff_r5;
  func_0x0c4c91dc(*unaff_r4,2,0);
  func_0x0c4c867c(*unaff_r4,0xb0,0x50);
  func_0x0c4c8444(*unaff_r4,uRam0c4a90dc,7,0);
  return;
}

