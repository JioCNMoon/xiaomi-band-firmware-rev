// FUN_0c5114b8 @ 0xc5114b8  (thumb)

void FUN_0c5114b8(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = uRam2011791c;
  if (cRam20115b90 == '\0') {
    if (((uRam20117914 & 0xfffffffd) == 1) || (uRam20115b94 == 0xd0)) {
      bVar1 = cRam200d8728 != '\0';
      if (bVar1) {
        uVar3 = FUN_0c125c38(0x2cbc271c);
        func_0x0c4c9490(uVar2,uVar3);
        uRam2011790c = 7;
        uRam20117910 = 2;
      }
      else {
        uVar3 = FUN_0c125c38(0x2cbc2708);
        func_0x0c4c9490(uVar2,uVar3);
        uRam2011790c = 6;
        uRam20117910 = 1;
      }
      uVar2 = uRam20117918;
      cRam200d8728 = !bVar1;
      uVar3 = FUN_0c125c54(0x2cbb2e58,0x2cbb2e68,uRam2011790c);
      func_0x0c4c8d60(uVar2,uVar3,uRam2011790c);
      func_0x0c4c91b0(uRam2011791c,1);
      return;
    }
  }
  else if (((uRam20115b94 & 0xfffffffd) == 1) || (uRam20115b94 == 0xd0)) {
    if (cRam200d8728 != '\0') {
      uVar3 = FUN_0c125c38(0x2cbc2680);
      func_0x0c4c9490(uVar2,uVar3);
      cRam200d8728 = 0;
      uRam20117910 = 7;
      uRam2011790c = 5;
      func_0x0c4c91b0(uRam2011791c,1);
      return;
    }
    uVar3 = FUN_0c125c38(0x2cbc2664);
    func_0x0c4c9490(uVar2,uVar3);
    uRam20117910 = 6;
    cRam200d8728 = 1;
    func_0x0c4c91b0(uRam2011791c,1);
    return;
  }
  func_0x0c4c91b0(uRam2011791c,1);
  return;
}


