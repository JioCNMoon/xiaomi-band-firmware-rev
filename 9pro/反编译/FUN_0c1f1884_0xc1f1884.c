//  @ 0xc1f1884  (thumb)

void FUN_0c1f1884(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  
  FUN_0c1ef680(*unaff_r4);
  func_0x0c06b0e8(4,0x2c68a19c,0x2c68a0fa,0x2c68ccaa);
  if ((*(char *)(unaff_r4 + 7) != '\0') &&
     (iVar1 = FUN_0c1f15e4(*unaff_r4,unaff_r4[5],unaff_r4[6],unaff_r4[3]), iVar1 == 0)) {
    func_0x0c06b0e8(4,0x2c68a112,0x2c68a0fa,0x2c68ccaa);
  }
  if (unaff_r4[1] != 0) {
    func_0x0c47465c(unaff_r4[1],&UNK_0c2717d1);
    func_0x0c47465c(unaff_r4[1],&UNK_0c2717d1);
    unaff_r4[1] = 0;
  }
  if (unaff_r4[2] != 0) {
    func_0x0c47465c(unaff_r4[2],&UNK_0c2717d1);
    unaff_r4[2] = 0;
  }
  return;
}


