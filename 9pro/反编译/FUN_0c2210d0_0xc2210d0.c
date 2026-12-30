// FUN_0c2210d0 @ 0xc2210d0  (thumb)

void FUN_0c2210d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (iRam200cadec == 0) {
    FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69e2ad,0x2c69c5dc);
    iVar2 = iRam200cadec;
  }
  else {
    iVar2 = iRam200cadec;
    if (iRam200cade8 != 0) {
      iVar4 = 0;
      for (iVar2 = 0; iVar2 < iRam200cade8; iVar2 = iVar2 + 1) {
        iVar3 = (**(code **)(iRam200a1de8 + 0x70))(*(undefined4 *)(iRam200cadec + iVar2 * 8));
        if (iVar3 != 0) {
          iVar4 = iVar4 + 1;
        }
      }
      iVar2 = FUN_0c1d78e8(iVar4 << 3);
      if (iVar2 == 0) {
        FUN_0c06b0e8(3,0x2c642251,0x2c6ea7f5,0x2c69e2ad);
        iVar2 = iRam200cadec;
      }
      else {
        iVar3 = 0;
        iVar4 = iVar3;
        for (; iVar3 < iRam200cade8; iVar3 = iVar3 + 1) {
          iVar1 = (**(code **)(iRam200a1de8 + 0x70))(*(undefined4 *)(iRam200cadec + iVar3 * 8));
          if (iVar1 != 0) {
            iVar1 = iVar4 * 8;
            iVar5 = iVar3 * 8 + iRam200cadec;
            *(undefined4 *)(iVar2 + iVar4 * 8) = *(undefined4 *)(iRam200cadec + iVar3 * 8);
            iVar4 = iVar4 + 1;
            *(undefined4 *)(iVar2 + iVar1 + 4) = *(undefined4 *)(iVar5 + 4);
          }
        }
        iRam200cade8 = iVar4;
        if (iRam200cadec != 0) {
          FUN_0c070790();
        }
      }
    }
  }
  iRam200cadec = iVar2;
  return;
}


