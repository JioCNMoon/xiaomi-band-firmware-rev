/* establishment @ 0xc4f2190 */

void establishment(void)

{
  int unaff_r4;
  
  if ((unaff_r4 == 0) || (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x1b4) << 0x1f))) {
    func_0x0c9d98b4(uRam0c4f21e0);
  }
  else if (*(int *)(unaff_r4 + 0x1b0) != 0) {
    func_0x0c130d74(6,uRam0c4f21dc,uRam0c4f21d8,uRam0c4f21d4);
    func_0x0c4c8e3c(*(undefined4 *)(unaff_r4 + 0x1b0));
  }
  func_0x0c4bbe00();
  func_0x0c4ee314(0x25,0,0,1);
  return;
}

