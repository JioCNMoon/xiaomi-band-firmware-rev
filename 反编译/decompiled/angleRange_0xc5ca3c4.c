/* angleRange @ 0xc5ca3c4 */

void angleRange(void)

{
  int iVar1;
  undefined2 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  
  func_0x0c400398();
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r5;
  *(char *)(unaff_r7 + 0xe) = (char)unaff_r5;
  func_0x0c4c8ac4();
  func_0x0c4c91dc();
  func_0x0c4c94e4();
  if (*unaff_r6 == 0xc) {
    iVar1 = 0;
  }
  else {
    iVar1 = *unaff_r6 + 2;
  }
  *unaff_r6 = iVar1;
  return;
}

