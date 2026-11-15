// proc_opendir @ 0xc1fe594  (thumb)

void proc_opendir(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)bRam200c9b62;
  func_0x0c06b0e8(4,0x2c690316,0x2c68a8b2,0x2c691130,uVar1);
  if (bRam200c9b62 != 0) {
    bRam200c9b62 = 0;
  }
  if (((param_3 != 0) && (cRam200c9e6a != '\0')) && (iRam200c9b48 != 0)) {
    FUN_0c1fe404();
    cRam200c9e6a = '\0';
  }
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68f232,0x2c68a8b2,0x2c691130,uVar1);
  }
  return;
}


