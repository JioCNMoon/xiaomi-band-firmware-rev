// procfs_opendir @ 0xc1fb734  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void procfs_opendir(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c06b0e8(4,_FUN_0c1fb7dc,0x2c68a8b2,0x2c6912e6);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68f39d,0x2c68a8b2,0x2c6912e6);
  }
  else {
    if (iRam200c9e88 != 0) {
      FUN_0c06b0e8(3,0x2c68f3bb,0x2c68a8b2,0x2c6912e6);
      outline_width(iRam200c9e88);
      iRam200c9e88 = 0;
    }
    iVar1 = iRam200c9b70;
    if ((iRam200c9b70 != 0) && (iVar2 = FUN_0c1ba6d8(iRam200c9b70), iVar2 != 0)) {
      FUN_0c1c2784(iVar1);
      iRam200c9b70 = 0;
    }
    iRam200c9e88 = FUN_0c3bb6f4(param_1,4);
    if (iRam200c9e88 != 0) {
      FUN_0c06b0e8(4,0x2c68f3d2,0x2c68a8b2,0x2c6912e6);
      iRam200c9b70 = FUN_0c1deba0(*(undefined4 *)(param_1 + 4));
      ingore_call_or_msg(iRam200c9b70,iRam200c9e88);
      FUN_0c1bafe2(iRam200c9b70,2,0,0x68);
      FUN_0c1bba44(iRam200c9b70,1);
    }
  }
  return;
}


