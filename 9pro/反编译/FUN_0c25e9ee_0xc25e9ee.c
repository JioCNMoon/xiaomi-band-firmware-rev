//  @ 0xc25e9ee  (thumb)

void FUN_0c25e9ee(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c06b0e8();
  func_0x0c09996e(0x200c8da8);
  if (*(char *)(unaff_r4 + 0x18) != '\0') {
    FUN_0c25a608(unaff_r4 + 0x20);
  }
  uRam200a6486 = 0;
  if (*(char *)(unaff_r4 + 0x10) == '\0') {
    iVar1 = func_0x0c26065c(3);
    if (iVar1 == 6) {
      func_0x0c266e8c();
    }
    else if (iVar1 == 7) {
      func_0x0c26700c();
    }
    else if (iVar1 == 5) {
      *(undefined4 *)(unaff_r7 + 0x60) = 0;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      *(undefined1 *)(unaff_r7 + 0x58) = 0;
      func_0x0c266d44(3,*(undefined4 *)(unaff_r7 + 100),*(undefined4 *)(unaff_r7 + 0x58),
                      *(undefined4 *)(unaff_r7 + 0x5c));
      func_0x0c3e39a8(0xf002b);
      func_0x0c42e904(0x2c,0,0,0);
    }
  }
  else {
    FUN_0c25b33c(*(char *)(unaff_r4 + 0x10));
    func_0x0c06b0e8(4,0x2c6b2cb5,0x2c6bf31a,0x2c6b3edc);
  }
  uRam200a6486 = 1;
  FUN_0c25b454(*(undefined4 *)(unaff_r4 + 0x14));
  return;
}


