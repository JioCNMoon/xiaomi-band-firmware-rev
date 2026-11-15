/* DevicePath @ 0xc31d9b0 */

void DevicePath(void)

{
  undefined1 in_r3;
  char *unaff_r4;
  undefined1 unaff_r5;
  undefined1 *unaff_r7;
  
  unaff_r7[4] = in_r3;
  *unaff_r7 = unaff_r5;
  func_0x0c1725cc();
  if (*unaff_r4 == '\0') {
    func_0x0c130d74(7,uRam0c31d9e4,0x53,1);
  }
  func_0x0c130d74(5,uRam0c31d9dc);
  *puRam0c31d9e0 = 1;
  return;
}

