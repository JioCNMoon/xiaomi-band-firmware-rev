/* lvx_img_line_bar @ 0xc5c6b2c */

void lvx_img_line_bar(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  
  func_0x0c130c2c();
  uVar1 = func_0x0c4c8604();
  if (uVar1 < 0x401) {
    func_0x0c5cb2a8(7);
  }
  else {
    iVar2 = func_0x0c4c8604();
    *(undefined4 *)(unaff_r5 + iVar2) = *puRam0c5c6b7c;
    func_0x0c5cb2a8(7);
  }
  return;
}

