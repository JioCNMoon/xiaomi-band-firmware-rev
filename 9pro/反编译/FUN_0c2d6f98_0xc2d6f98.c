//  @ 0xc2d6f98  (thumb)

void FUN_0c2d6f98(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c1c2cf2(uRam200d06ac);
  func_0x0c1bba44(uRam200d06ac,0x10);
  uVar1 = uRam200d06ac;
  if (param_1 == 0) {
    func_0x0c06b0e8(7,0x2c6e23d0);
    uVar2 = func_0x0c1debbc(uVar1);
    func_0x0c44f0b8();
    func_0x0c1c303a(uVar2,0xffffffff,0);
    func_0x0c1bafe2(uVar2,2,0,0xc);
    func_0x0c1e3e08(uVar2,0x2c6e26ce);
    uVar2 = func_0x0c1deba0(uVar1);
    func_0x0c1e17d8(uVar2,0x2c6e26de);
    func_0x0c1bafe2(uVar2,1,6,0x42);
    uVar2 = func_0x0c1debbc(uVar2);
    func_0x0c42a2f4();
    func_0x0c1c303a(uVar2,0xffffffff,0);
    func_0x0c1bafe2(uVar2,1,10,8);
    func_0x0c1c308a(uVar2,1,0);
    func_0x0c1e3e08(uVar2,*(undefined4 *)(iRam200d05d8 * 4 + 0x2c6e52b0));
    uVar2 = func_0x0c1deba0(uVar1);
    func_0x0c1e17d8(uVar2,0x2c6e26fb);
    func_0x0c1bafe2(uVar2,1,6,0x84);
    uVar2 = func_0x0c1debbc(uVar2);
    func_0x0c1c308a(uVar2,1,0);
    func_0x0c42a2f4(uVar2);
    func_0x0c1c303a(uVar2,0xffffffff,0);
    func_0x0c1bafe2(uVar2,1,10,8);
    func_0x0c1e3e08(uVar2,*(undefined4 *)((iRam200d05d8 + 1) * 4 + 0x2c6e52b0));
    if (param_2 == 0) {
      if (iRam200d05d8 == 0x14) {
        iRam200d05d8 = 0;
      }
      else {
        iRam200d05d8 = iRam200d05d8 + 2;
      }
    }
    uVar2 = func_0x0c1debbc(uVar1);
    func_0x0c44f0b8();
    func_0x0c1c303a(uVar2,0xffffffff,0);
    func_0x0c1bafe2(uVar2,2,0,0x140);
    func_0x0c1e3e08(uVar2,0x2c6e2718);
  }
  func_0x0c472454(uVar1);
  return;
}


