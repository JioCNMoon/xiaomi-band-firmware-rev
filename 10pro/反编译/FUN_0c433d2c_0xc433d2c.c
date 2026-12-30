// FUN_0c433d2c @ 0xc433d2c  (thumb)

void FUN_0c433d2c(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  iVar1 = func_0x0c4c79b0(*(undefined4 *)(unaff_r4 + 0x38));
  if (iVar1 < 0x31) {
    if (unaff_r6 != 0) {
      if (unaff_r5 < 0x31) {
        func_0x0c4c8628();
        return;
      }
      func_0x0c4c8628();
      return;
    }
    if (unaff_r5 < 0x31) {
      func_0x0c4c8628();
      return;
    }
    func_0x0c4c8628();
    return;
  }
  if (unaff_r6 == 0) {
    if (unaff_r5 < 0x31) {
      func_0x0c4c8628();
      return;
    }
    func_0x0c4c8628();
    return;
  }
  if (unaff_r5 < 0x31) {
    func_0x0c4c8628();
    return;
  }
  func_0x0c4c8628();
  return;
}


