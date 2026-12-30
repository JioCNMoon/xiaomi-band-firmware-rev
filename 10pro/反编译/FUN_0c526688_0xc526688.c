// FUN_0c526688 @ 0xc526688  (thumb)

void FUN_0c526688(void)

{
  int unaff_r5;
  byte *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  func_0x0c4c91b0(uRam20118ee8,1);
  func_0x0c4c8960(*(undefined4 *)((*unaff_r6 - 1) * 4 + 0x20118e58),1);
  func_0x0c4c8960(*unaff_r9,1);
  func_0x0c4c7fa0(uRam20118eec,0x2cbae2d0);
  func_0x0c4c7fa0(uRam20118ee8,*(undefined4 *)(unaff_r5 * 4 + 0x2cd2e0ac));
  if (*unaff_r6 == 6) {
    func_0x0c4c7ba8(*unaff_r8);
    FUN_0c141fe0(4,0x20118e20);
    if (iRam20118edc == 0) {
      iRam20118edc = func_0x0c4c7ed0(&UNK_0c5e5df9,200,0);
    }
    else {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam20118edc);
    }
  }
  return;
}


