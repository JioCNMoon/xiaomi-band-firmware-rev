//  @ 0xc22f198  (thumb)

void FUN_0c22f198(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  
  if (param_1 == 0) {
    return;
  }
  if (*(char **)(param_1 + 8) == (char *)0x0) {
    return;
  }
  if (**(char **)(param_1 + 8) == '\0') {
    func_0x0c06b0e8(6,0x2c69381c,0x2c6b1b91,0x2c6a46c6);
    goto LAB_0c22f1b6;
  }
  func_0x0c06b0e8(6,0x2c693834,0x2c6b1b91,0x2c6a46c6);
  uVar1 = func_0x0c1d7f7a(uRam200cbb04);
  if ((uVar1 < 2) || (iRam200cbad0 != 0)) {
    if (iRam200cbad4 != 0) {
      func_0x0c1b90fe(iRam200cbad4,0);
      if (iRam200cbad0 != 0) {
        func_0x0c1baf58(iRam200cbad0,0x50);
        if ((int)sRam200cbadc != 0) {
          fVar3 = (float)(longlong)(int)(0x4fb0 / (uint)(int)sRam200cbadc);
          func_0x0c1def2c(iRam200cbad0,(uint)(0.0 < fVar3) * (int)fVar3 & 0xffff);
        }
        func_0x0c1b90fe(iRam200cbad0,8);
        if (iRam200cbad0 != 0) {
          func_0x0c1bba44(iRam200cbad0,1);
          if (iRam200cbacc == 0) {
            uVar2 = 0x2c6a1a32;
          }
          else {
            func_0x0c1bba44(iRam200cbacc,1);
            if (iRam200cbac8 == 0) {
              uVar2 = 0x2c6a1a46;
            }
            else {
              func_0x0c1bba44(iRam200cbac8,1);
              if (iRam200cbaf0 != 0) {
                func_0x0c3be6bc(iRam200cbaf0,1);
                func_0x0c1bba44(iRam200cbaf0,0x10);
                goto LAB_0c22f1b6;
              }
              uVar2 = 0x2c6a2e29;
            }
          }
          goto LAB_0c22f1ee;
        }
      }
      goto LAB_0c22f1ec;
    }
    uVar2 = 0x2c6a1a22;
  }
  else {
LAB_0c22f1ec:
    uVar2 = 0x2c6a1a19;
  }
LAB_0c22f1ee:
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a46a3,uVar2);
LAB_0c22f1b6:
  if (iRam200cbae4 != 0) {
    func_0x0c3b5ca0();
    iRam200cbae4 = 0;
  }
  func_0x0c3dca68(0x140000,0);
  return;
}


