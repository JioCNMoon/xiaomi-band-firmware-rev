//  @ 0xc2c7e14  (thumb)

void FUN_0c2c7e14(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  int unaff_r7;
  
  *param_4 = unaff_r4;
  *param_3 = 0;
  uRam200d00d8 = 0;
  if (iRam200d0054 != 0) {
    func_0x0c09996e();
  }
  if (iRam200cff24 != 0) {
    func_0x0c1d8698();
    iRam200cff24 = 0;
  }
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


