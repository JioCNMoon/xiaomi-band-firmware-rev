// FUN_0c5e45d8 @ 0xc5e45d8  (thumb)

void FUN_0c5e45d8(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (cRam20124491 == '\0') {
    func_0x0c4c91b0(uRam201243fc,1);
    func_0x0c4c8960(uRam20124400,1);
    if (iRam201244a0 != 0) {
      FUN_0c130d20(6,0x2cbf8ed8,0x2cbf71b0,0x2cd42fd4,iRam201244a0);
      func_0x0c4c8c08(iRam201244a0);
      iRam201244a0 = 0;
    }
  }
  else {
    func_0x0c4c8960();
    func_0x0c4c91b0(uRam20124400,1);
    if (iRam201244a0 == 0) {
      iRam201244a0 = func_0x0c4c7ed0(&UNK_0c6a4541,1000,0);
      func_0x0c4c7a28(iRam201244a0,0xffffffff);
    }
    else {
      func_0x0c4c80f0();
    }
    FUN_0c130d20(6,0x2cbf8ebc,0x2cbf71b0,0x2cd42fe4,iRam201244a0);
  }
  uVar1 = (uint)bRam20124490;
  if (uVar1 != 0) {
    func_0x0c4c7d88(uRam201243fc,0xff,0);
    func_0x0c4c7d88(uRam20124400,0xff,0);
    func_0x0c4c7d88(uRam201243f4,0xff,0);
    func_0x0c4c7d88(uRam201243f8,0xff,0);
    func_0x0c4c7d88(uRam20124404,0xff,0);
    func_0x0c4c9490(uRam2012440c,0x20124410);
    return;
  }
  func_0x0c4c7d88(uRam201243fc,0x99,0);
  func_0x0c4c7d88(uRam201243f4,0x99,0);
  func_0x0c4c7d88(uRam201243f8,0x99,0);
  func_0x0c4c7d88(uRam20124404,0x99,0);
  uVar2 = FUN_0c125c38(0x2cbf8ef4);
  func_0x0c4c7f10(0x20124410,uVar2);
  uRam20124494 = uVar1;
  func_0x0c4c9490(uRam2012440c,0x20124410);
  return;
}


