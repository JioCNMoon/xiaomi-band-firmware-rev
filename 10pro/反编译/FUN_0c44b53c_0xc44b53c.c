// FUN_0c44b53c @ 0xc44b53c  (thumb)

void FUN_0c44b53c(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r7;
  
  func_0x0c4c8768();
  iVar1 = func_0x0c4c8ac8();
  if ((iVar1 == 0) && (*unaff_r4 != 0)) {
    func_0x0c4c91b0(*unaff_r4,0x10);
  }
  if (iRam20110160 == 0) {
LAB_0c44b580:
    if (iRam20110154 != 0) {
      func_0x0c4c91b0(iRam20110154,0x10);
    }
  }
  else if (iRam20110154 != 0) {
    func_0x0c4c8768();
    func_0x0c4c8768(iRam20110154,unaff_r7 + 0x10);
    iVar1 = func_0x0c4c8ac8();
    if (iVar1 == 0) goto LAB_0c44b580;
  }
  if (iRam2011014c != 0) {
    if (iRam20110140 == 0) goto LAB_0c44b5bc;
    func_0x0c4c8768();
    func_0x0c4c8768(iRam20110140,unaff_r7 + 0x10);
    iVar1 = func_0x0c4c8ac8();
    if (iVar1 != 0) goto LAB_0c44b5bc;
  }
  if (iRam20110140 != 0) {
    func_0x0c4c91b0(iRam20110140,0x10);
  }
LAB_0c44b5bc:
  if (iRam20110138 != 0) {
    if (iRam2011012c == 0) {
      return;
    }
    func_0x0c4c8768();
    func_0x0c4c8768(iRam2011012c,unaff_r7 + 0x10);
    iVar1 = func_0x0c4c8ac8();
    if (iVar1 != 0) {
      return;
    }
  }
  if (iRam2011012c != 0) {
    func_0x0c4c91b0(iRam2011012c,0x10);
  }
  return;
}


