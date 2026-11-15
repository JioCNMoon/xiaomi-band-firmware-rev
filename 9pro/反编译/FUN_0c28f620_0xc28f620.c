//  @ 0xc28f620  (thumb)

void FUN_0c28f620(void)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(6,0x2c6c5160,0x2c6c4dc9,0x2c6c61e6);
  if (iRam200ce858 == 0) {
    uVar2 = 0x2c6c4fd4;
LAB_0c28f63c:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c61e6,uVar2);
    return;
  }
  if (iRam200cea38 == 0) {
    uVar2 = 0x2c6c4f07;
    goto LAB_0c28f63c;
  }
  if (iRam200ce8fc == 0) {
    uVar2 = 0x2c6c489d;
    goto LAB_0c28f63c;
  }
  if (iRam200ce8cc != 0) {
    func_0x0c3b5ca0();
    iRam200ce8cc = 0;
  }
  uRam200ce984 = 0;
  if (iRam200ce8fc != 0) {
    func_0x0c070790();
    iRam200ce8fc = 0;
  }
  FUN_0c28f068();
  if (iRam200ce858 == 0) {
    uVar2 = 0x2c6c4fd4;
  }
  else {
    if (iRam200cea38 != 0) {
      func_0x0c46f798(2,iRam200ce858 + 0x18);
      func_0x0c46f798(4,iRam200ce858 + 0x70);
      func_0x0c46f798(7,iRam200ce858 + 200);
      func_0x0c46f798(5,iRam200ce858 + 0x120);
      if (iRam200ce858 != 0) {
        func_0x0c070790();
        iRam200ce858 = 0;
      }
      goto LAB_0c28f6a6;
    }
    uVar2 = 0x2c6c4f07;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c61c8,uVar2);
LAB_0c28f6a6:
  func_0x0c3d2ba2(iRam200cea38);
  if (iRam200cea20 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c61e6,0x2c6c5186);
  }
  else {
    FUN_0c28b0b0(0);
    func_0x0c1def2c(iRam200cea20,0x100);
    func_0x0c1c2fca(iRam200cea20,0xff,0);
    func_0x0c3c86a4(iRam200cea20);
    if ((iRam200cea20 != 0) && (iRam200cea34 != 0)) {
      iVar1 = func_0x0c3d39e8(iRam200cea34 + 8,iRam200cea20 + 0x3c);
      if (iVar1 < 0) {
        func_0x0c06b0e8(3,0x2c6c5197,0x2c69dc67,0x2c6c5fdb);
      }
      uRam200ce99c = 2;
      func_0x0c3b466c(0x20001,0x200ce99c,0);
    }
    if ((cRam200ce8dd == '\0') && (iRam200ce980 != 0)) {
      func_0x0c1c2840(uRam200cea24);
    }
  }
  uRam200cea4c = 0;
  func_0x0c4349c0(0x200cea20,0,0x1c);
  return;
}


