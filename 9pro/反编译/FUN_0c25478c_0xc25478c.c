//  @ 0xc25478c  (thumb)

void FUN_0c25478c(void)

{
  undefined4 uVar1;
  
  func_0x0c1f01be(*puRam200cd054,uRam200cd1f8);
  func_0x0c1f53e8(*puRam200cd054);
  if (puRam200cd054 == (undefined4 *)0x0) {
    uVar1 = 0x2c75d60e;
  }
  else {
    func_0x0c1bafe2(puRam200cd054[2],2,0,0x44);
    func_0x0c1f6ab8(puRam200cd054[3],uRam200cd1d4);
    func_0x0c1f5498(puRam200cd054[3]);
    func_0x0c1bc8b8(puRam200cd054[3],puRam200cd054[2],0xe,0,8);
    if (iRam200cd220 == 0) {
      uVar1 = 0x2c6aef85;
    }
    else {
      func_0x0c1e3e08(iRam200cd220,uRam200cce18);
      func_0x0c1bc8b8(iRam200cd220,puRam200cd054[3],0xe,0,8);
      func_0x0c1f6ab8(puRam200cd054[4],uRam200cd1d8);
      func_0x0c1bc8b8(puRam200cd054[4],iRam200cd220,0xe,0,8);
      if (iRam200cd324 != 0) {
        func_0x0c1bc8b8(iRam200cd324,puRam200cd054[4],0xe,0,8);
        FUN_0c25463c();
        return;
      }
      uVar1 = 0x2c6aedf8;
    }
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6af829,uVar1);
  return;
}


