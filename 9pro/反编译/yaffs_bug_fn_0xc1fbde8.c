// yaffs_bug_fn @ 0xc1fbde8  (thumb)

void yaffs_bug_fn(void)

{
  int iVar1;
  
  iVar1 = func_0x0c071170(0x108);
  iRam200c9e70 = iVar1;
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c68f6fc,0x2c68a8b2,0x2c691342);
  }
  else {
    *(undefined4 *)(iVar1 + 0x80) = 0x80;
    *(undefined4 *)(iVar1 + 0x104) = 0x80;
    func_0x0c4349c0(iVar1,0);
    func_0x0c4349c0(iRam200c9e70 + 0x84,0,*(undefined4 *)(iRam200c9e70 + 0x104));
    func_0x0c06b0e8(4,0x2c68f726,0x2c68a8b2,0x2c691342);
    iVar1 = func_0x0c4e1d40(iRam200c9e70,iRam200c9e70 + 0x80);
    if (iVar1 != 0) {
      func_0x0c06b0e8(4,0x2c68f74c,0x2c68a8b2,0x2c691342,iVar1);
    }
    iVar1 = func_0x0c4e1ce4(iRam200c9e70 + 0x84,iRam200c9e70 + 0x104);
    if (iVar1 != 0) {
      func_0x0c06b0e8(4,0x2c68f77d,0x2c68a8b2,0x2c691342,iVar1);
    }
    func_0x0c06b0e8(4,0x2c68f7ad,0x2c68a8b2,0x2c691342);
    iVar1 = iRam200c9e70;
    func_0x0c0675c0(0x200c9d60,iRam200c9e70,*(undefined4 *)(iRam200c9e70 + 0x80));
    func_0x0c0675c0(0x200c9de4,iVar1 + 0x84,*(undefined4 *)(iVar1 + 0x104));
    uRam200c9de0 = *(undefined4 *)(iVar1 + 0x80);
    uRam200c9e64 = *(undefined4 *)(iVar1 + 0x104);
    func_0x0c06b0e8(4,0x2c68f7d1,0x2c68a8b2,0x2c691342,iVar1,uRam200c9de0);
    func_0x0c06b0e8(4,0x2c68f81d,0x2c68a8b2,0x2c691342,iRam200c9e70 + 0x84,
                    *(undefined4 *)(iRam200c9e70 + 0x104));
    func_0x0c06b0e8(4,0x2c68f86b,0x2c68a8b2,0x2c691342,0x200c9d60,uRam200c9de0);
    func_0x0c06b0e8(4,0x2c68f8b0,0x2c68a8b2,0x2c691342,0x200c9de4,uRam200c9e64);
    if (iRam200c9e70 != 0) {
      func_0x0c070790();
      iRam200c9e70 = 0;
    }
  }
  return;
}


