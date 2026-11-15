//  @ 0xc2b6dc4  (thumb)

void FUN_0c2b6dc4(int param_1)

{
  int iVar1;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uRam200cf634 = 0;
  if (iRam200cf6e8 == 0) {
    func_0x0c06b0e8(3,0x2c68ed07,0x2c6a2e29,0x2c6d776e);
  }
  else {
    if (iRam200cf7d4 != 0) {
      func_0x0c1d8698();
      iRam200cf7d4 = 0;
    }
    if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) {
      func_0x0c1bbaba(iVar1,8);
      func_0x0c1c11e4(iVar1,&UNK_0c336dc5);
    }
    func_0x0c3dca68(0xe0000,0xffffffff);
    func_0x0c1bba44(iRam200cf6e8,0x10);
    func_0x0c1d9218(&uStack_64);
    uStack_64 = uRam200cf674;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 10;
    puStack_60 = &UNK_0c336b71;
    uStack_38 = 300;
    func_0x0c1dbb58(&uStack_64);
  }
  return;
}


