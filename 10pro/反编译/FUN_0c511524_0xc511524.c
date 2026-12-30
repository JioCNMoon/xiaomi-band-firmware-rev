// FUN_0c511524 @ 0xc511524  (thumb)

void FUN_0c511524(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *in_r3;
  undefined1 unaff_r4;
  
  uVar1 = uRam2011791c;
  if (*in_r3 == 0xd0) {
    if (cRam200d8728 == '\0') {
      uVar2 = FUN_0c125c38(0x2cbc2708);
      func_0x0c4c9490(uVar1,uVar2);
      unaff_r4 = 1;
      uRam2011790c = 6;
      uRam20117910 = 1;
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbc271c);
      func_0x0c4c9490(uVar1,uVar2);
      uRam2011790c = 7;
      uRam20117910 = 2;
    }
    uVar1 = uRam20117918;
    cRam200d8728 = unaff_r4;
    uVar2 = FUN_0c125c54(0x2cbb2e58,0x2cbb2e68,uRam2011790c);
    func_0x0c4c8d60(uVar1,uVar2,uRam2011790c);
    func_0x0c4c91b0(uRam2011791c,1);
    return;
  }
  func_0x0c4c91b0(uRam2011791c,1);
  return;
}


