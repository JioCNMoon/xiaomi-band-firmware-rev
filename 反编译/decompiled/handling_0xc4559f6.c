/* handling @ 0xc4559f6 */

void handling(void)

{
  int in_r3;
  int unaff_r4;
  
  *(char *)(unaff_r4 + 0x8b1) = (char)(in_r3 << 3);
  func_0x0c9a7390();
  return;
}

