// check_params @ 0xc435c6c  (thumb)

void check_params(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200c9a7c;
  func_0x0c06b0e8(4,0x2c76e0a3,0x2c68a8b2,0x2c76fc8b,iRam200c9a7c);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6c6cee,0x2c6a40c4,0x2c76fc8b,iVar1);
  }
  else {
    func_0x0c1c2cf2(param_1);
    iRam200c992c = param_1;
    if (iRam200c9a7c == 0) {
      func_0x0c1fefe0(param_1);
    }
    else {
      func_0x0c205edc();
    }
    if (iRam200cd998 == 0) {
      iRam200cd998 = func_0x0c1da288(&UNK_0c286295,60000);
    }
    else {
      func_0x0c1dbae8(iRam200cd998);
    }
  }
  return;
}


