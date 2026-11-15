//  @ 0xc2a8eec  (thumb)

void FUN_0c2a8eec(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (iRam200cf1a4 == 0) {
    uVar2 = 0x2c6d2b51;
    uVar1 = 0x2c6d107e;
  }
  else {
    uVar1 = func_0x0c1debbc();
    func_0x0c1baf58(uVar1,0x130,0x27d1);
    func_0x0c1c308a(uVar1,2,0);
    uVar2 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c303a(uVar1,0xff999999,0);
    uVar2 = func_0x0c0645e0(0x2c6d0091);
    func_0x0c1e3e08(uVar1,uVar2);
    func_0x0c1c2efa(uVar1,0x20,0);
    uRam200cf144 = 1;
    if ((iRam200cf19c == 0) || (*(int *)(iRam200cf19c + 0x50) != 0)) {
      func_0x0c1bc8b8(uVar1,*(undefined4 *)(iRam200cf19c + 0x50),0xd,0xc,0x10);
      FUN_0c2a8e38();
      return;
    }
    uVar2 = 0x2c6d0b82;
    uVar1 = 0x2c6d109a;
  }
  func_0x0c06b0e8(3,uVar1,uVar2,0x2c6d1dfa);
  return;
}


