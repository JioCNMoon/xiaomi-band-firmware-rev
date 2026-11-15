//  @ 0xc207d14  (thumb)

void FUN_0c207d14(void)

{
  int *unaff_r4;
  int *unaff_r6;
  int unaff_r8;
  int *piVar1;
  
  while (unaff_r4 != (int *)0x0) {
    piVar1 = *(int **)((int)unaff_r4 + *unaff_r6 + 4);
    FUN_0c207cb8(unaff_r4);
    if (*unaff_r4 != 0) {
      func_0x0c1d8498();
      *unaff_r4 = unaff_r8;
    }
    if (unaff_r4[1] != 0) {
      func_0x0c1d8498();
      unaff_r4[1] = unaff_r8;
    }
    if (unaff_r4[2] != 0) {
      func_0x0c1d8498();
      unaff_r4[2] = unaff_r8;
    }
    func_0x0c1d7ece();
    func_0x0c1d8498(unaff_r4);
    unaff_r4 = piVar1;
  }
  func_0x0c06b0e8(6,0x2c6951df,0x2c695608,0x2c69697f);
  return;
}


