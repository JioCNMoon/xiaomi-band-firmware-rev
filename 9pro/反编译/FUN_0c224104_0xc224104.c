//  @ 0xc224104  (thumb)

void FUN_0c224104(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200cadec;
  if (param_2 < 9) {
    if ((iRam200cade8 == param_2) && (iVar1 = func_0x0c06674e(iRam200cadec,param_1), iVar1 == 0)) {
      return;
    }
    iVar2 = func_0x0c1d998c(iVar2,param_2 << 3);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69e600,0x2c5d9cef);
    }
    else {
      iRam200cadec = iVar2;
      func_0x0c1ba740(iVar2,param_1,param_2 << 3);
      iRam200cade8 = param_2;
      FUN_0c2210d0();
      func_0x0c3b466c(0x100005,0,1);
      FUN_0c21ef84();
    }
  }
  else {
    func_0x0c06b0e8(4,0x2c69d14f,0x2c6ea7f5,0x2c69e600);
  }
  return;
}


