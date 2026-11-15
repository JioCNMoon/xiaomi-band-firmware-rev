// romfs_filecacheread @ 0xc1fb42c  (thumb)

void romfs_filecacheread(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(4,0x2c648194,0x2c68a8b2,0x2c690ed5,param_4);
  if (param_2 == 0x12) {
    func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c690e9d,param_4);
    uVar1 = uRam200c9d24;
    uVar2 = func_0x0c0645e0(0x2c68f2c8);
    FUN_0c1f01be(uVar1,uVar2);
    FUN_0c1fb184(uRam200c9b88);
    unique_blkdev(uRam200c9b84);
  }
  return;
}


