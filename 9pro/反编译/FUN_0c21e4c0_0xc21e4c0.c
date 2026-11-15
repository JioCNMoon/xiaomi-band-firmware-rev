//  @ 0xc21e4c0  (thumb)

void FUN_0c21e4c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c21ccd0();
  if ((iVar1 == 0) && (cRam200cada1 != '\0')) {
    func_0x0c435bc4(uRam200caea4,1);
    iVar1 = 0;
    if (param_1 != 0) {
      uRam200cada4 = 0;
      if ((*(int *)(iRam200cad88 + 0x1c) << 0x1f < 0) ||
         (-1 < *(int *)(iRam200caea0 + 0x1c) << 0x1f)) {
        func_0x0c06b0e8(4,0x2c69b345,0x2c6ea7f5,0x2c69b974);
        FUN_0c21e440(0);
      }
    }
  }
  else {
    func_0x0c435bc4(uRam200caea4,0);
    iVar1 = 1;
  }
  cRam200caa58 = '\0';
  iVar2 = removeKeyFrame();
  if (iVar2 == 0) {
    iVar2 = FUN_0c21cbd4(0x200cae1c);
    if (iVar2 != 0) {
      if (iRam200cae28 != 0) {
        if (cRam200cada1 == '\0') {
          FUN_0c219648();
        }
        else {
          FUN_0c219494();
          if (iRam200cad70 != 0) {
            FUN_0c2173ac(iRam200cad70,1);
          }
        }
      }
    }
  }
  else {
    if (iRam200cadd0 != 0) {
      if (cRam200cada1 == '\0') {
        iVar2 = func_0x0c3c8910();
        if ((iVar2 == 2) && (cRam200cab62 != '\0')) {
          FUN_0c215558(0);
        }
      }
      else {
        if (cRam200cab62 != '\0') {
          iVar2 = FUN_0c2102e0();
          if (*(int *)(iVar2 + 0x1c) << 0x1b < 0) {
            func_0x0c1bbaba(iVar2,0x10);
          }
        }
        FUN_0c2152f4();
      }
    }
    cRam200caa58 = cRam200cada1;
  }
  (*(code *)*puRam200a1d40)(0x200a3698,iVar1);
  uVar3 = 0x2c68ec59;
  if (iVar1 == 0) {
    uVar3 = 0x2c6af372;
  }
  func_0x0c06b0e8(6,0x2c69b35e,0x2c6ea7f5,0x2c69b92d,uVar3);
  return;
}


