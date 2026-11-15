//  @ 0xc26b4a4  (thumb)

void FUN_0c26b4a4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c6b78bc,0x2c6bf31a,0x2c6b9319);
  if (cRam200cd950 == '\0') {
    func_0x0c06b0e8(6,0x2c6b78bc,0x2c692602,0x2c6b9319);
    iVar1 = param_3;
    func_0x0c06b0e8(6,0x2c6b7843,0x2c691c60,0x2c6b8b79,param_3);
    if (param_1 == 0) {
      func_0x0c06b0e8(3,0x2c68a5cf,0x2c691c60,0x2c6b8b79,iVar1);
      if (param_3 == 0) {
        return;
      }
    }
    else {
      if (param_3 == 0) {
        if (iRam200ca668 == 0) {
          func_0x0c06b0e8(3,0x2c6b7869,0x2c691c60,0x2c6b8b79,iVar1);
        }
        else {
          func_0x0c06b0e8(3,0x2c6b78d9,0x2c691c60,0x2c6b8b79,iVar1);
          func_0x0c3cca88(iRam200ca668);
        }
        func_0x0c3dcaec(0x2c691c60);
        return;
      }
      func_0x0c1ffef4();
      func_0x0c3cc9fc(iRam200ca668,0);
      func_0x0c3dcab4(0x2c691c60,0,3);
    }
    func_0x0c435c6c(param_1);
  }
  else {
    func_0x0c06b0e8(3,0x2c6b77ea,0x2c6bf31a,0x2c6b9319);
  }
  return;
}


