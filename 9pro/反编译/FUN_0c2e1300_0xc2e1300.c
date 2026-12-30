// FUN_0c2e1300 @ 0xc2e1300  (thumb)

void FUN_0c2e1300(void)

{
  undefined4 in_r3;
  
  if (iRam200d0b40 != 0) {
    FUN_0c1d8698();
    iRam200d0b40 = 0;
  }
  gnss_dl_status(0x200d073c);
  FUN_0c2dd6f0(10,0);
  FUN_0c2dd6ca(8);
  FUN_0c06b0e8(6,0x2c6e6232,0x2c6e6851,0x2c6e861a,in_r3);
  return;
}


