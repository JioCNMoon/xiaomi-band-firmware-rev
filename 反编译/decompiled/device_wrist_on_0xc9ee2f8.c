/* device_wrist_on @ 0xc9ee2f8 */

undefined4 device_wrist_on(undefined4 param_1)

{
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x1c) = param_1;
  *(int *)(unaff_r5 + 8) = unaff_r5;
  func_0x0c60917c();
  func_0x0c609110();
  func_0x0c60917c();
  func_0x0c9edfa0();
  func_0x0c609110();
  return 1;
}

