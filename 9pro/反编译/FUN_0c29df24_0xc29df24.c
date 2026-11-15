//  @ 0xc29df24  (thumb)

void FUN_0c29df24(void)

{
  int iVar1;
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c689eec,0x2c6ccdd8,0x2c6cf0f6,in_r3);
  func_0x0c292990();
  func_0x0c06b0e8(6,0x2c6ccfb9,0x2c6ccdd8,0x2c6cf8c8);
  iRam200ceff4 = func_0x0c1da288(&UNK_0c31dd1d,900000,0);
  iVar1 = iRam200cefb4;
  *(byte *)(iRam200ceff4 + 0x14) = *(byte *)(iRam200ceff4 + 0x14) | 1;
  if (iVar1 == 0) {
    iRam200cefb4 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c31ddb1);
  }
  return;
}


