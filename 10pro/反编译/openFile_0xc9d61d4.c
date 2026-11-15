// openFile @ 0xc9d61d4  (FUN_0c3a2658)

void openFile(int param_1)

{
  int iVar1;
  
  iVar1 = iRam20140110;
  if (iRam20140110 != 0) {
    func_0x0c130d20(6,0x2ccb4a88,0x2cb8991c,0x2cdbf0a0,param_1);
    if (param_1 == 0) {
      func_0x0c9bc548(*(undefined4 *)(iVar1 + 0x40),1,0);
      func_0x0c9c1300(*(undefined4 *)(iVar1 + 0x50));
      return;
    }
    func_0x0c9c135c(*(undefined4 *)(iVar1 + 0x50));
  }
  return;
}


