// FUN_0c51838c @ 0xc51838c  (thumb)

void FUN_0c51838c(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r7;
  int unaff_r10;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c4c8ef0();
  iVar1 = *(int *)(unaff_r7 + 0xc);
  if (iVar1 - 0xfaU < 0x4b) {
    if ((0x14 < iRam201181c0) ||
       ((iRam201181c0 < 0xb &&
        ((0x45 < iVar1 - 0xffU || ((iRam201181c0 < 6 && (0x34 < iVar1 - 0x110U))))))))
    goto LAB_0c51820e;
    func_0x0c4c9188();
  }
  else {
    if (iVar1 < 0x145) goto LAB_0c51820e;
    func_0x0c4c8420();
    func_0x0c4c8bf8();
    func_0x0c4c9188();
    if ((unaff_r10 != 0x22) && (1 < (unaff_r10 - 4U & 0xff))) {
      uStack00000000 = 2;
      func_0x0c4c8ef0();
      if (((unaff_r10 - 0xeU & 0xff) < 3) || (unaff_r10 == 6)) {
        uStack00000000 = 2;
        func_0x0c4c8ef0();
      }
      else if (unaff_r10 == 0x12) {
        uStack00000000 = 2;
        func_0x0c4c8ef0();
      }
      else if (unaff_r10 == 3) {
        uStack00000000 = 2;
        func_0x0c4c8ef0();
      }
      else if (unaff_r10 == 0xb) {
        uStack00000000 = 2;
        func_0x0c4c8ef0();
      }
      uStack00000000 = 10;
      func_0x0c4c8ef0();
      goto LAB_0c51820e;
    }
  }
  uStack00000000 = 0;
  func_0x0c4c8ef0();
  uStack00000000 = 10;
  func_0x0c4c8ef0();
LAB_0c51820e:
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    uStack00000000 = 0x10;
    func_0x0c4c8ef0();
    if ((iRam201181c0 - 1U < 5) && (cRam2011809d != '\0')) {
      uStack00000000 = 0x18;
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x14));
      uStack00000000 = 8;
      func_0x0c4c8ef0();
    }
    else {
      uStack00000000 = 0x18;
      func_0x0c4c8ef0();
    }
  }
  return;
}


