// FUN_0c1f9358 @ 0xc1f9358  (thumb)

void FUN_0c1f9358(void)

{
  undefined4 in_r3;
  
  FUN_0c06b0e8(6,0x2c68e445,0x2c68e09b,0x2c6911c7,in_r3);
  if (iRam200c9928 == 0) {
    iRam200c9928 = FUN_0c3cce60(0x20000006,0x2c68e09b);
  }
  if (iRam200c9cd0 != 0) {
    FUN_0c1c2cf2();
    iRam200c9cd0 = 0;
  }
  func_0x0c4349c0(0x200c9cd0,0,0x54);
  iRam200c9cd0 = uRam200c9d58;
  FUN_0c1f8df0(uRam200c9980,0);
  return;
}


