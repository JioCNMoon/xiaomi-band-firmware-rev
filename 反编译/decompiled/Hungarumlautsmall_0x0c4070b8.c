/* trimEnd @ 0xc4070b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void trimEnd(void)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  func_0x0c130d74();
  func_0x0c988c24();
  func_0x0c4c8984();
  unaff_r7[0xc] = 2000;
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = unaff_r5;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0x80000000;
  unaff_r7[0xb] = 0xe10;
  *(undefined2 *)(unaff_r7 + 0x11) = 0xffff;
  func_0x0c4c7d34();
  return;
}

