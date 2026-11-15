//  @ 0xc29e938  (thumb)

void FUN_0c29e938(void)

{
  int iVar1;
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c689eec,0x2c6ccdd8,0x2c6cf8f3,in_r3);
  func_0x0c292990();
  func_0x0c06b0e8(6,0x2c6ccfb9,0x2c6ccdd8,0x2c6cf896);
  iRam200cf000 = func_0x0c1da288(&UNK_0c31e739,900000,0);
  iVar1 = iRam200cefc0;
  *(byte *)(iRam200cf000 + 0x14) = *(byte *)(iRam200cf000 + 0x14) | 1;
  if (iVar1 == 0) {
    iRam200cefc0 = func_0x0c3dbca6(0x2c64afbc,&UNK_0c31e7cd);
  }
  return;
}


