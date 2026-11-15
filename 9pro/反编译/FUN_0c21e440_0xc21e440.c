//  @ 0xc21e440  (thumb)

void FUN_0c21e440(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = cRam200cada4;
  if (iRam200caea0 != 0) {
    if (cRam200cada4 == '\0') {
      iVar2 = func_0x0c1c427c(iRam200caea0,0,0x28);
      if (iVar2 != 0) {
        func_0x0c2273e0();
        func_0x0c1c2f7a(iRam200caea0,0,0);
        cRam200cada6 = cVar1;
      }
      func_0x0c1bba44(iRam200caea0,1);
      func_0x0c1bbaba(uRam200cad88,1);
      uVar3 = 0x2c69b323;
    }
    else {
      uVar3 = 0x2c69b2f1;
    }
    func_0x0c06b0e8(6,uVar3,0x2c69a75b,0x2c69bfdf,param_1);
  }
  return;
}


