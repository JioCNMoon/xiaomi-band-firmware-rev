/* yn @ 0xc0f0cdc */

int yn(void)

{
  int iVar1;
  undefined1 uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  char in_NG;
  char in_OV;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  coprocessor_function2(0xe,5,0,in_cr1,in_cr9,in_cr4);
  if (in_NG == in_OV) {
    iVar1 = func_0x0c0f6878(unaff_r6 + 8);
    if ((iVar1 == 0) || (unaff_r4 = func_0x0c0f0790(), -1 < unaff_r4)) {
      if (*(char *)(unaff_r7 + 0x1a) == '\0') {
        unaff_r4 = -2;
      }
      else {
        if ((*(byte *)(unaff_r7 + 0xc) & 0x10) == 0) {
          uVar2 = 8;
        }
        else {
          uVar2 = 4;
        }
        *unaff_r8 = uVar2;
        func_0x0c130b0c(unaff_r8 + 1,unaff_r7 + 0x1a,0x61);
        unaff_r4 = 0;
      }
    }
    func_0x0c1269d0();
  }
  return unaff_r4;
}

