//  @ 0xc2946cc  (thumb)

void FUN_0c2946cc(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  func_0x0c2eee14(param_1,0x200ca518,0xcc,0);
  uVar1 = func_0x0c29bdb0(iRam200ceca8);
  func_0x0c1e4450(param_1,0x2c64bb12,uVar1);
  func_0x0c1bafe2(param_1,1,0x14,0x10);
  if (param_2 != 0) {
    func_0x0c2eee14(param_2,0x200c9c94,0xff,0);
    func_0x0c1e4450(param_2,0x2c7af0ac,(int)sRam200cecae);
    func_0x0c1bafe2(param_2,1,0x14,0x2c);
    if (param_3 != 0) {
      func_0x0c42a288(param_3);
      func_0x0c2eee14(param_3,0x200c9c94,0x99,0);
      func_0x0c1e4450(param_3,0x2c64bb12,0x2c6cd0d5);
      func_0x0c1bc8b8(param_3,param_2,0x13,0,0);
      if (param_4 != 0) {
        func_0x0c2eee14(param_4,0x200ca518,0xff,0);
        uVar1 = func_0x0c29b4f8(*(undefined2 *)(iRam200ceca8 + 200));
        func_0x0c1e3e08(param_4,uVar1);
        func_0x0c1bc8b8(param_4,param_3,0x15,6,0xfffffffb);
        if (param_5 != 0) {
          uVar1 = toPrimitive(uRam200cecac);
          func_0x0c1e17d8(param_5,uVar1);
          func_0x0c1bafe2(param_5,3,0xffffffee,0xb);
        }
      }
    }
  }
  return;
}


