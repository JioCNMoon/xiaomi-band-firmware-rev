//  @ 0xc2c7e34  (thumb)

void FUN_0c2c7e34(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  *unaff_r4 = in_r3;
  if (iRam200d00d4 != 0) {
    func_0x0c1d8698();
    iRam200d00d4 = 0;
  }
  if (iRam200d00d0 != 0) {
    func_0x0c1d8698();
    iRam200d00d0 = 0;
  }
  if (iRam200cffe8 != 0) {
    func_0x0c3b5ca0();
    iRam200cffe8 = 0;
  }
  if (iRam200cffe0 != 0) {
    func_0x0c3b5ca0();
    iRam200cffe0 = 0;
  }
  if (iRam200cffec != 0) {
    func_0x0c3b5ca0();
    iRam200cffec = 0;
  }
  if (iRam200cfff0 != 0) {
    func_0x0c3b5ca0();
    iRam200cfff0 = 0;
  }
  func_0x0c2c53f0();
  if (iRam200d0048 != 0) {
    func_0x0c1c2cf2();
    iRam200d0048 = 0;
  }
  if (iRam200cff14 != 0) {
    func_0x0c1c2784();
    iRam200cff14 = 0;
  }
  uRam200cffac = 0;
  uRam200ab890 = 1;
  uRam200cffbc = 0;
  if (iRam200cff18 != 0) {
    func_0x0c070790();
    iRam200cff18 = 0;
  }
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


