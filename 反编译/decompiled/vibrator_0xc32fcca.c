/* vibrator @ 0xc32fcca */

int vibrator(void)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  
  func_0x0c3300c8();
  func_0x0c32ff4c();
  iVar1 = func_0x0c32fec0();
  if ((unaff_r5 == 0x3fb) && (unaff_r4 < 0x400)) {
    iVar1 = iRam0c32fd14 + ((unaff_r4 + 0x800) * 0x93a8 + iVar1) * 0x10;
  }
  else {
    func_0x0c32fda0(3,uRam0c32fd18);
    iVar1 = 0;
  }
  return iVar1;
}

