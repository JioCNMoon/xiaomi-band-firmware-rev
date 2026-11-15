//  @ 0xc25db30  (thumb)

void FUN_0c25db30(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam200cd754 < 1) {
    uVar3 = 0x2c6b27a6;
  }
  else {
    iRam200cd754 = iRam200cd754 + -1;
    if ((param_1 != 0) || (iRam200cd754 == 0)) {
      func_0x0c06b0e8(6,0x2c6b27ed,0x2c6bf31a,0x2c6b37b5,iRam200cd754);
      iRam200cd754 = 0;
      if (iRam200cd780 != 0) {
        func_0x0c1d8698();
        iRam200cd780 = 0;
      }
      if (iRam200cd77c != 0) {
        func_0x0c1d8698();
        iRam200cd77c = 0;
      }
      if (iRam200cd7c8 != 0) {
        func_0x0c3e6f20();
        iRam200cd7c8 = 0;
      }
      FUN_0c25da20(0,param_1);
      uRam200cd6fe = 0;
      iVar1 = FUN_0c2588ec(0x42);
      if (iVar1 == 0) {
        return;
      }
      iVar2 = func_0x0c2606c8();
      if (iVar2 != 0) {
        return;
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
      return;
    }
    uVar3 = 0x2c6b27cb;
  }
  func_0x0c06b0e8(4,uVar3,0x2c6bf31a,0x2c6b37b5,iRam200cd754);
  return;
}


