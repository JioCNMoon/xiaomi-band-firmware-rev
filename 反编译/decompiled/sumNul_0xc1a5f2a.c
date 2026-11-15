/* sumNul @ 0xc1a5f2a */

void sumNul(void)

{
  int unaff_r4;
  int unaff_r7;
  
  *(int *)(unaff_r4 + 0x88) = unaff_r7 >> 9;
  func_0x0c4c89d4(*(undefined4 *)(unaff_r4 + 0x60),unaff_r7 >> 9);
  *(undefined8 *)(unaff_r4 + 0xe0) = uRam0c1a5f3c;
  *(undefined1 *)(unaff_r4 + 0xb4) = 0;
  *(undefined4 *)(unaff_r4 + 0xdc) = 0;
  func_0x0c4c89d4(*(undefined4 *)(unaff_r4 + 0xc0),0,0x417d);
  *(undefined4 *)(unaff_r4 + 0xe8) = 0;
  *(undefined4 *)(unaff_r4 + 0xec) = 0;
  *(undefined4 *)(unaff_r4 + 0x48) = 0;
  func_0x0c1a38a0();
  if (*(int *)(unaff_r4 + 0x4c) != 0) {
    func_0x0c1a52dc();
    func_0x0c13904c(*(undefined4 *)(unaff_r4 + 0x4c));
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  }
  return;
}

