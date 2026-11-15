/* app_hid_connect @ 0xc315040 */

int app_hid_connect(void)

{
  int iVar1;
  int unaff_r5;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr14;
  
  coprocessor_function2(7,9,5,in_cr14,in_cr9,in_cr4);
  iVar1 = func_0x0c313e30();
  if (iVar1 < 0) {
    func_0x0c130d74(3,uRam0c315088,uRam0c31507c,0x2b2);
  }
  else {
    iVar1 = func_0x0c314d74();
    if (iVar1 < 0) {
      func_0x0c130d74(3,uRam0c31508c,uRam0c31507c,0x2b9);
    }
    else {
      iVar1 = func_0x0c314e54();
      if (iVar1 < 0) {
        func_0x0c130d74(3,uRam0c315080,uRam0c31507c,0x2bf);
      }
      else {
        iVar1 = *(int *)(unaff_r5 + 0x200);
      }
    }
  }
  return iVar1;
}

