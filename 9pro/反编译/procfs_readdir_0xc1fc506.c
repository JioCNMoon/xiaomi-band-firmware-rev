// procfs_readdir @ 0xc1fc506  (thumb)

void procfs_readdir(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200c9d2c;
  uRam200c9b80 = param_3;
  if ((iRam200c9d2c != 0) && ((*(byte *)(param_1 + 8) & 0x7f) == 7)) {
    func_0x0c06b0e8(4,0x2c68fa3b,0x2c68a8b2,0x2c690e85,param_4);
    iVar2 = func_0x0c4e1ccc();
    if (iVar2 == 0) {
      func_0x0c43c170(iVar1);
    }
    else {
      func_0x0c1fc238();
    }
  }
  return;
}


