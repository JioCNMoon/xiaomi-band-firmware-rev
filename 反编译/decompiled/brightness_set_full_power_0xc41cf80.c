/* brightness_set_full_power @ 0xc41cf80 */

void brightness_set_full_power(void)

{
  int iVar1;
  int unaff_r7;
  undefined2 unaff_r8;
  
  func_0x0c4c8884();
  func_0x0c125c8c(uRam0c41cfc0);
  func_0x0c9886dc();
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r8;
  *(char *)(unaff_r7 + 0xe) = (char)unaff_r8;
  func_0x0c988608();
  func_0x0c4c8444();
  func_0x0c4c9414();
  func_0x0c130d74(4,uRam0c41cfc8,uRam0c41cf7c,uRam0c41cf78);
  iVar1 = func_0x0c404c50();
  if (iVar1 == 1) {
    return;
  }
  func_0x0c405720(0x1d);
  return;
}

