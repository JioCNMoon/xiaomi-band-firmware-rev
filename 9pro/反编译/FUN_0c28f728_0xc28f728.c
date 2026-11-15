//  @ 0xc28f728  (thumb)

void FUN_0c28f728(void)

{
  int iVar1;
  int *unaff_r4;
  
  func_0x0c1c2fca();
  func_0x0c3c86a4(*unaff_r4);
  if ((*unaff_r4 != 0) && (unaff_r4[5] != 0)) {
    iVar1 = func_0x0c3d39e8(unaff_r4[5] + 8,*unaff_r4 + 0x3c);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c6c5197,0x2c69dc67,0x2c6c5fdb);
    }
    uRam200ce99c = 2;
    func_0x0c3b466c(0x20001,0x200ce99c,0);
  }
  if ((cRam200ce8dd == '\0') && (iRam200ce980 != 0)) {
    func_0x0c1c2840(unaff_r4[1]);
  }
  uRam200cea4c = 0;
  func_0x0c4349c0(0x200cea20,0,0x1c);
  return;
}


