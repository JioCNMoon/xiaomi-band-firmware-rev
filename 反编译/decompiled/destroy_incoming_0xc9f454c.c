/* destroy_incoming @ 0xc9f454c */

void destroy_incoming(void)

{
  int unaff_r7;
  undefined4 in_cr15;
  
  coprocessor_loadlong(0,in_cr15,unaff_r7 + 0x13c);
  func_0x0c60a13c();
  func_0x0c609f08();
  func_0x0c60a72c();
  func_0x0c609110();
  return;
}

