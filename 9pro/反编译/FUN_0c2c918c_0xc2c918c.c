//  @ 0xc2c918c  (thumb)

int * FUN_0c2c918c(void)

{
  undefined4 in_r3;
  int *unaff_r5;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dce76);
  func_0x0c0834a4();
  if (unaff_r5 != (int *)0x0) {
    if (*unaff_r5 != 0) {
      func_0x0c070790();
      *unaff_r5 = 0;
    }
    if (unaff_r5[1] != 0) {
      func_0x0c070790();
      unaff_r5[1] = 0;
    }
    if (unaff_r5[2] != 0) {
      func_0x0c070790();
      unaff_r5[2] = 0;
    }
    func_0x0c070790();
    unaff_r5 = (int *)0x0;
  }
  return unaff_r5;
}


