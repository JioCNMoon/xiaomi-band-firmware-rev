/* elasticIn @ 0xc9b3674 */

void elasticIn(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  
  if (in_r3 < 1) {
    *(undefined1 *)(unaff_r4 + 0x299) = 7;
    iVar1 = func_0x0c9aed2c();
    if (iVar1 == 0) {
      func_0x0c9b180c(uRam0c9b36b8,0x1d);
    }
    else {
      func_0x0c130d74(4,uRam0c9b36c4,uRam0c9b36c0,uRam0c9b36bc);
    }
    *(undefined1 *)(unaff_r4 + 0x299) = 0;
    return;
  }
  func_0x0c9b19d8(uRam0c9b36b8,0);
  return;
}

