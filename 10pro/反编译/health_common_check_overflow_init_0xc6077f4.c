// health_common_check_overflow_init @ 0xc6077f4  (FUN_0c3a2658)

uint health_common_check_overflow_init(void)

{
  uint uVar1;
  
  if (iRam200de788 < 0) {
    iRam200de788 = func_0x0c1354a8(&UNK_0c6c77c1);
    if (iRam200de788 < 0) {
      func_0x0c124180(0x2cc03fcc,0x65,0);
      goto LAB_0c607758;
    }
  }
  uVar1 = func_0x0c135460();
  if (uVar1 != 0) {
    return uVar1;
  }
  uVar1 = func_0x0c138fcc(1,0x48);
  if (uVar1 != 0) {
    func_0x0c135478(iRam200de788,uVar1);
    return uVar1;
  }
LAB_0c607758:
  func_0x0c124180(0x2cc03fcc,0x6a);
  uVar1 = func_0x0c31adb0(0x2cb60c60,&stack0xfffffff0);
  if (-1 < (int)uVar1) {
    bRam20125561 = func_0x0c12bcd8(&stack0xfffffff0);
    uVar1 = (uint)bRam20125561;
    if ((uVar1 == 1) && (bRam20125560 == 0)) {
      bRam20125560 = bRam20125561;
    }
  }
  return uVar1;
}


