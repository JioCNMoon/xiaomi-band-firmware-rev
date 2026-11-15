/* updateStatusBar @ 0xc9c6174 */

void updateStatusBar(void)

{
  int unaff_r7;
  undefined4 in_s15;
  
  *(undefined1 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 8) = in_s15;
  func_0x0c9c5ae8();
  return;
}

