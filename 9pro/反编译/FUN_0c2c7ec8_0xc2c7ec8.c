//  @ 0xc2c7ec8  (thumb)

void FUN_0c2c7ec8(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c4349c0();
  iVar1 = func_0x0c42c470();
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6dcb89);
    func_0x0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c6dcb89);
  }
  if (*(char *)(unaff_r7 + 0xcc) != '\0') {
    func_0x0c06b0e8(4,0x2c6daa3f,0x2c6dcd66,uRam200bd5a0);
    uRam200bd5a0 = 0;
    func_0x0c06b0e8(4,0x2c6daa6c,0x2c6dcd66);
    iVar1 = func_0x0c434888();
    if (iVar1 != 0) {
      uVar2 = func_0x0c06756c();
      func_0x0c121988(uVar2,1);
    }
  }
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6dcb89);
  return;
}


