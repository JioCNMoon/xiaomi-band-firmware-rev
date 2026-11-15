/* sports_control_stop_device @ 0xc5ac68c */

void sports_control_stop_device(void)

{
  undefined2 unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 4) = unaff_r4;
  func_0x0c5a9f9c(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c5ac00c();
  func_0x0c5aa01c();
  return;
}

