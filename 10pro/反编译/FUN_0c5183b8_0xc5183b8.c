// FUN_0c5183b8 @ 0xc5183b8  (thumb)

void FUN_0c5183b8(void)

{
  int iVar1;
  int unaff_r7;
  int unaff_r10;
  
  func_0x0c4c8830();
  func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 8),9,6,0);
  if (iRam20118174 == 0x14) {
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),0x15,0xffffffea);
  }
  else if (iRam20118174 == 10) {
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),0x15,0xffffffef);
  }
  else if (iRam20118174 == 5) {
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),0x15);
  }
  func_0x0c4c8628();
  func_0x0c4c9188();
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
      func_0x0c4c8ef0();
      if (((unaff_r10 - 0xeU & 0xff) < 3) || (unaff_r10 == 6)) {
        func_0x0c4c8ef0();
      }
      else if (unaff_r10 == 0x12) {
        func_0x0c4c8ef0();
      }
      else if (unaff_r10 == 3) {
        func_0x0c4c8ef0();
      }
      else if (unaff_r10 == 0xb) {
        func_0x0c4c8ef0();
      }
      func_0x0c4c8ef0();
      goto LAB_0c51820e;
    }
  }
  func_0x0c4c8ef0();
  func_0x0c4c8ef0();
LAB_0c51820e:
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    func_0x0c4c8ef0();
    if ((iRam201181c0 - 1U < 5) && (cRam2011809d != '\0')) {
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x14));
      func_0x0c4c8ef0();
    }
    else {
      func_0x0c4c8ef0();
    }
  }
  return;
}


