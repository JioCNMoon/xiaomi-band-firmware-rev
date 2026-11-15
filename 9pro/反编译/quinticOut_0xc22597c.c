// quinticOut @ 0xc22597c  (thumb)

undefined4 quinticOut(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  if (iRam200cb3e0 == 0) {
    func_0x0c06b0e8(3,0x2c69d0b6,0x2c69cf80,0x2c69e3a6,in_r3);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c225914(iRam200cb3e0 + 0x38);
  }
  return uVar1;
}


