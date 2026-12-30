// FUN_0c3f6a24 @ 0xc3f6a24  (thumb)

int FUN_0c3f6a24(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar5 = 0;
  while( true ) {
    func_0x0c4c93a8();
    uVar1 = func_0x0c4c86f8();
    func_0x0c4c93a8();
    uVar2 = func_0x0c4c8aa0();
    iVar3 = func_0x0c4c7f38(uVar1,uVar2,0xf,0);
    *(int *)(iVar6 * 4 + 0x2010be8c) = iVar3;
    *(byte *)(iVar5 * 0x50 + 0x2010bed8) = *(byte *)(iVar5 * 0x50 + 0x2010bed8) & 0xfe;
    if (iVar3 == 0) break;
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x14;
    if (iVar5 == 3) {
      return iVar3;
    }
  }
  FUN_0c130d20(3,0x2cb858c0,0x2cb35180);
  iVar5 = FUN_0c124180(0x2cb858d8,0xd1,0);
  *(int *)(iVar5 + iVar6) = iVar5;
  software_bkpt(0x8c);
  func_0x0c4c8090();
  iVar5 = func_0x0c4c8100(0x10);
  iVar6 = func_0x0c4c79b0(0x10);
  uVar4 = bRam2010bed8 & 1;
  if ((bRam2010bed8 & 1) != 0) {
    if ((int)((uint)bRam2010bf28 << 0x1f) < 0) {
      if ((int)((uint)bRam2010bf78 << 0x1f) < 0) {
        return 0;
      }
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
  }
  if ((iVar5 - 0x10fU < 0x42) && (iVar6 - 0x10fU < 0xd2)) {
    iVar5 = uVar4 * 0x50;
    *(byte *)(iVar5 + 0x2010bed8) = *(byte *)(iVar5 + 0x2010bed8) | 1;
    return *(int *)(iVar5 + 0x2010be8c);
  }
  FUN_0c130d20(3,0x2cb85910,0x2cb35180,0x2cd18da0,0x10);
  return 0;
}


