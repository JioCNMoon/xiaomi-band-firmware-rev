// yaffs_read_chunk_fn @ 0xc1fbd58  (thumb)

void yaffs_read_chunk_fn(void)

{
  undefined4 in_r3;
  
  func_0x0c06b0e8(4,0x2c68f6a9,0x2c68a8b2,0x2c6914a9,in_r3);
  if (iRam200c9d40 == 0) {
    iRam200c9d40 = FUN_0c1da288(&UNK_0c277775,3000);
    *(undefined4 *)(iRam200c9d40 + 0x10) = 1;
    func_0x0c1c2cf2(uRam200c992c);
    func_0x0c205edc(uRam200c992c);
  }
  else {
    func_0x0c06b0e8(4,0x2c68f6c3,0x2c68a8b2,0x2c6914a9,in_r3);
  }
  return;
}


