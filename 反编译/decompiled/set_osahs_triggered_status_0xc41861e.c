/* set_osahs_triggered_status @ 0xc41861e */

void set_osahs_triggered_status(void)

{
  int unaff_r7;
  undefined2 unaff_r8;
  
  func_0x0c4c8554(0xc,100);
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x33;
  *(undefined2 *)(unaff_r7 + 0x18) = 0x3333;
  func_0x0c4c8d0c();
  *(undefined2 *)(unaff_r7 + 0x1c) = unaff_r8;
  *(char *)(unaff_r7 + 0x1e) = (char)unaff_r8;
  func_0x0c4c8ac4();
  func_0x0c3ff8d0(uRam0c4181c0);
  func_0x0c4c8ecc();
  func_0x0c4c8884();
  func_0x0c4c8df4();
  func_0x0c125c8c(uRam0c4181cc);
  func_0x0c9886dc();
  func_0x0c4c8f44();
  func_0x0c4c8444();
  return;
}

