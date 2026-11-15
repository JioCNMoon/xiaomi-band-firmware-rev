//  @ 0xc1fe2d4  (thumb)

void FUN_0c1fe2d4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  func_0x0c06b0e8(4,0x2c648194,0x2c68a8b2,0x2c69120a);
  if (param_2 == 0x12) {
    func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c6910bd);
    iVar1 = iRam200c9e74;
    if (iRam200c9e74 == 0) {
      func_0x0c06b0e8(3,0x2c68f4b5,0x2c68a8b2,0x2c6910bd);
    }
    else {
      uVar2 = (uint)bRam200c9a76;
      func_0x0c06b0e8(4,0x2c68f569,0x2c68a8b2,0x2c6910bd,uVar2);
      if (bRam200c9a76 == 2) {
        func_0x0c06b0e8(4,0x2c69024b,0x2c68a8b2,0x2c6910bd,uVar2);
        FUN_0c1fdfec(0);
      }
      else if (bRam200c9a76 == 3) {
        func_0x0c06b0e8(4,0x2c690275,0x2c68a8b2,0x2c6910bd,uVar2);
        FUN_0c1fc554(0);
      }
      else if (bRam200c9a76 == 1) {
        func_0x0c06b0e8(4,0x2c690228,0x2c68a8b2,0x2c6910bd,uVar2);
        func_0x0c438de0(iVar1);
      }
      else {
        func_0x0c06b0e8(4,0x2c68f569,0x2c68a8b2,0x2c6910bd,bRam200c9a76);
      }
    }
  }
  return;
}


