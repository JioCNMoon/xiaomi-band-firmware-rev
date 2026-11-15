//  @ 0xc25d800  (thumb)

void FUN_0c25d800(void)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 auStack_20 [4];
  
  uVar2 = func_0x0c2606ac(2);
  uVar1 = func_0x0c2606ac(5);
  uVar2 = uVar2 & 0xff;
  uVar4 = (uint)uVar1;
  uVar5 = uVar4;
  func_0x0c06b0e8(6,0x2c6b2681,0x2c6bf31a,0x2c6b3c1d,uVar2,uVar4);
  func_0x0c1dbae8(iRam200c8e58);
  func_0x0c03b094(4,auStack_20);
  uRam200cd6f8 = auStack_20[0];
  if ((uVar4 & 0xfffffffd) == 0x81) {
    *(byte *)(iRam200c8e58 + 0x14) = *(byte *)(iRam200c8e58 + 0x14) & 0xfe;
    func_0x0c1d86bc();
    uVar3 = 0x2c6b26a7;
  }
  else {
    uVar3 = 0x2c6b1578;
    *(byte *)(iRam200c8e58 + 0x14) = *(byte *)(iRam200c8e58 + 0x14) | 1;
  }
  func_0x0c06b0e8(6,uVar3,0x2c6bf31a,0x2c6b3c1d,uVar2,uVar5);
  return;
}


