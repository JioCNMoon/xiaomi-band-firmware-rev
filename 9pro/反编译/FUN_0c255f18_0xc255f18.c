//  @ 0xc255f18  (thumb)

void FUN_0c255f18(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x12) {
    func_0x0c1c2cf2(uRam200cd188);
    if (iRam200cd060 != 0) {
      func_0x0c1d8498();
      iRam200cd060 = 0;
    }
    uRam200cd224 = 0;
    uRam200ccee0 = 0;
    uRam200cd17c = 0;
    iRam200cd060 = func_0x0c071170(0x58);
    if (iRam200cd060 == 0) {
      func_0x0c06b0e8(3,0x2c6ac6a1,0x2c6ac64b,0x2c6af881,param_4);
    }
    else {
      func_0x0c066740(iRam200cd060,0x58);
      func_0x0c3dbbd0(0x200cd038);
      FUN_0c254a14(0x200ccd30);
      FUN_0c255ce4();
      func_0x0c1c2efa(uRam200cd188,0x20,0);
      FUN_0c252ef8(uRam200cd188);
      FUN_0c253058();
    }
  }
  return;
}


