//  @ 0xc0edba0  (thumb)

void FUN_0c0edba0(int param_1)

{
  undefined4 uVar1;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r5 == 0) {
      func_0x0c06b0e8(6,0x2c6438cb,0x2c7439c5,0x2c646127);
      func_0x0c06e82c(10000);
      if (param_1 == 0) {
        func_0x0c454f2c();
        uVar1 = 0x200ba476;
      }
      else {
        uVar1 = 0x200ba470;
      }
      func_0x0c4349c0(uVar1);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c6438a7,0x2c7439c5,0x2c646127);
    func_0x0c4349f0();
    if (param_1 == 0) {
      func_0x0c454f2c();
      uVar1 = 0x200ba476;
    }
    else {
      uVar1 = 0x200ba470;
    }
    func_0x0c4349f0(uVar1);
  }
  return;
}


