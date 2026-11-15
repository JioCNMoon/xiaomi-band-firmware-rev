//  @ 0xc3b9de0  (thumb)

void FUN_0c3b9de0(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r9;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    *unaff_r4 = unaff_r6;
    unaff_r4[1] = unaff_r9;
    unaff_r4[0x19] = &UNK_0c433225;
    unaff_r4[0x1a] = unaff_r5;
    iVar1 = func_0x0c092900();
    if (iVar1 == 0) {
      unaff_r4[2] = unaff_r4;
      func_0x0c06b0e8(6,0x2c74bec5,0x2c64a7b2,0x2c74c740);
      *(undefined4 **)(unaff_r5 + 0xc) = unaff_r4;
      pad_all();
      return;
    }
    func_0x0c083370();
    func_0x0c070790();
    func_0x0c06b0e8(3,0x2c6ef0f5,0x2c64a7b2,0x2c74c740);
  }
  else {
    func_0x0c06b0e8(3,0x2c6ef0d7,0x2c64a7b2,0x2c74c740);
    func_0x0c070790();
  }
  func_0x0c06b0e8(3,0x2c74beec,0x2c64a7b2,0x2c74c6e4);
  return;
}


