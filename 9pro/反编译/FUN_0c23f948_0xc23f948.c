//  @ 0xc23f948  (thumb)

void FUN_0c23f948(void)

{
  undefined4 in_r3;
  
  if (iRam200cbea4 == 0) {
    iRam200cbea4 = func_0x0c1da288(&UNK_0c2bf92d,20000,0,in_r3,in_r3);
  }
  else {
    func_0x0c1dbae8(iRam200cbea4);
    *(byte *)(iRam200cbea4 + 0x14) = *(byte *)(iRam200cbea4 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  return;
}


