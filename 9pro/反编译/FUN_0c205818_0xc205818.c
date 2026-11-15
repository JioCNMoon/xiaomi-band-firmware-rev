//  @ 0xc205818  (thumb)

void FUN_0c205818(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam200ca32c == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c694ea4,0x2c693a67);
  }
  else {
    FUN_0c20124c();
    iVar1 = iRam200ca330;
    if (iRam200ca330 == 0) {
      if (iRam200ca324 == 0) {
        func_0x0c06b0e8(3,0x2c693a70,0x2c63be27,0x2c694ea4);
      }
      else {
        func_0x0c1c2784();
        iRam200ca324 = iVar1;
        FUN_0c2054f0(iRam200ca32c);
        uVar2 = uRam200ca340;
        uVar3 = func_0x0c0645e0(0x2c68f1f3);
        vibrate_custom_timer_cb(uVar2,uVar3);
        uRam200ca346 = 0;
      }
    }
    else {
      func_0x0c1c2784(iRam200ca330);
      iRam200ca330 = 0;
      FUN_0c2055f0(iRam200ca32c);
      uVar2 = uRam200ca340;
      uVar3 = func_0x0c0645e0(0x2c68f15d);
      vibrate_custom_timer_cb(uVar2,uVar3);
      uRam200ca346 = 1;
    }
  }
  return;
}


