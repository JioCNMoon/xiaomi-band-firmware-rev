//  @ 0xc3cb0d0  (thumb)

void FUN_0c3cb0d0(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)bRam200b62b2;
  uVar2 = (uint)bRam200b62b1;
  func_0x0c06b0e8(6,0x2c74f380,0x2c6eee02,0x2c750912,*(undefined4 *)(uVar2 * 4 + 0x2c751814),
                  *(undefined4 *)(uVar3 * 4 + 0x2c751814));
  if (uVar3 == 2) {
    if (uVar2 != 1) {
      func_0x0c04a0d8(0x200b6378);
      goto LAB_0c3cb118;
    }
    func_0x0c04a0d8(0x200b6378);
    uVar1 = 0x200b63f0;
  }
  else {
    if (uVar3 == 1) {
      if (uVar2 != 2) {
        func_0x0c04a0d8(0x200b6378);
      }
      func_0x0c04a0d8(0x200b63f0);
    }
    else {
      uVar1 = 0x200b6378;
      if (uVar2 == 2) goto LAB_0c3cb10e;
      func_0x0c04a0d8(0x200b6378);
      func_0x0c04a194(0x200b63f0);
    }
    uVar1 = 0x200b6378;
  }
LAB_0c3cb10e:
  func_0x0c04a194(uVar1);
LAB_0c3cb118:
  func_0x0c09ba60(0x200b6338);
  return;
}


