// romfs_bind @ 0xc1fea30  (thumb)

void romfs_bind(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)bRam200c9b62;
  func_0x0c06b0e8(4,0x2c68f0ff,0x2c68a8b2,0x2c691169,uVar1);
  if (bRam200c9b62 != 0) {
    bRam200c9b62 = 0;
  }
  if ((((param_3 != 0) && (cRam200c9e68 != '\0')) && (iRam200c9aa8 != 0)) && (iRam200c9a54 != 0)) {
    FUN_0c1fe600();
    cRam200c9e68 = '\0';
  }
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68e00b,0x2c68a8b2,0x2c691169,uVar1);
  }
  return;
}


