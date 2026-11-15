//  @ 0xc2bfafc  (thumb)

void FUN_0c2bfafc(int param_1)

{
  int iVar1;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uRam200cf908 = 0;
  if (iRam200cfdf8 == 0) {
    func_0x0c06b0e8(3,0x2c68ed07,0x2c6a2e29,0x2c6d9be1);
  }
  else {
    if (iRam200cfe64 != 0) {
      func_0x0c1d8698();
      iRam200cfe64 = 0;
    }
    if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) {
      func_0x0c1bbaba(iVar1,8);
      func_0x0c1c11e4(iVar1,&UNK_0c33fafd);
    }
    func_0x0c1bba44(iRam200cfdf8,0x10);
    func_0x0c1d9218(&uStack_64);
    uStack_64 = uRam200cfd24;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 10;
    puStack_60 = &UNK_0c33f8d1;
    uStack_38 = 300;
    func_0x0c1dbb58(&uStack_64);
  }
  return;
}


