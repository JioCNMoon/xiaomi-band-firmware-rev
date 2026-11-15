/* cubicInOut @ 0xc9b3608 */

void cubicInOut(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  
  if (in_r3 < 1) {
    *(undefined1 *)(unaff_r4 + 0x299) = 3;
    iVar1 = func_0x0c9aed2c();
    if (iVar1 == 0) {
      func_0x0c9b180c(uRam0c9b364c,1);
    }
    else {
      func_0x0c130d74(4,uRam0c9b3658,uRam0c9b3654,uRam0c9b3650);
    }
    *(undefined1 *)(unaff_r4 + 0x299) = 0;
    return;
  }
  func_0x0c9b19d8(uRam0c9b364c,0);
  return;
}

