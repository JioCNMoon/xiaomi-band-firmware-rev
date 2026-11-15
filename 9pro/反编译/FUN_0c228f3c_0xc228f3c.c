//  @ 0xc228f3c  (thumb)

void FUN_0c228f3c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c69f691,0x2c6b1b91,0x2c6a1367);
  }
  else {
    if (iRam200cb81c != 0) {
      func_0x0c1d8498();
    }
    iRam200cb81c = 0;
    uVar2 = func_0x0c1d7f7a(0x200a4050);
    iVar1 = iRam200a4054;
    if (uVar2 < 2) {
      if ((uVar2 != 0) && (iRam200a4054 != 0)) {
        func_0x0c06b0e8(6,0x2c69f6af,0x2c6b1b91,0x2c6a1367,iRam200a4054);
        func_0x0c1d7ece(0x200a4050,iVar1);
        func_0x0c1d8498(iVar1);
      }
      func_0x0c06b0e8(6,0x2c69f6fa,0x2c6b1b91,0x2c6a1367);
      func_0x0c09996e(0x200c9560);
    }
    else {
      if (iRam200a4054 != 0) {
        func_0x0c06b0e8(6,0x2c69f6af,0x2c6b1b91,0x2c6a1367,iRam200a4054);
        func_0x0c1d7ece(0x200a4050,iVar1);
        func_0x0c1d8498(iVar1);
      }
      iVar1 = iRam200a4054;
      func_0x0c06b0e8(6,0x2c69f6d0,0x2c6b1b91,0x2c6a1367,iRam200a4054);
      FUN_0c228eb8(iVar1);
    }
  }
  return;
}


