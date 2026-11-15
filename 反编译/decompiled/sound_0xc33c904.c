/* sound @ 0xc33c904 */

void sound(void)

{
  undefined1 unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 7) = unaff_r6;
  func_0x0c33d370();
  func_0x0c33d41c();
  *(byte *)(unaff_r7 + 0xb) = *(byte *)(unaff_r7 + 0xb) & 0x3f;
  *(byte *)(unaff_r7 + 0xd) = *(byte *)(unaff_r7 + 0xd) & 1;
  func_0x0c33d5fc(unaff_r7 + 8,*(undefined1 *)(unaff_r7 + 7));
  func_0x0c130d74();
  return;
}

