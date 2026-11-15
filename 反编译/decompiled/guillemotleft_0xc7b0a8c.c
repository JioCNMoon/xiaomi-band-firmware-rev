/* guillemotleft @ 0xc7b0a8c */

void guillemotleft(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r8;
  
  func_0x0c21484c();
  iVar1 = *unaff_r8;
  *unaff_r8 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    func_0x0c1bade8();
  }
  if (*(char *)(unaff_r4 + 4) == '\x01') {
    if (*(int *)(unaff_r4 + 0x24) != 3) {
      func_0x0c7afb08(*(undefined4 *)(unaff_r4 + 8),0,*(undefined4 *)(unaff_r4 + 0x20));
      return;
    }
  }
  return;
}

