//  @ 0xc0f53bc  (thumb)

void FUN_0c0f53bc(void)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  
  if (0 < iRam200a1438) {
    func_0x0c093064(0x200bb6ac);
    iVar1 = FUN_0c0e8fc0(0x200bad9c,1);
    if (iVar1 != 0) {
      sVar3 = *(short *)(iVar1 + 0x58) + -3;
      iVar1 = func_0x0c071170(sVar3);
      if (iVar1 != 0) {
        func_0x0c4349c0(iVar1,0,sVar3);
        uVar2 = func_0x0c2ff458(iRam200a1438,iVar1,sVar3);
        if ((int)uVar2 < 1) {
          FUN_0c0e9410(uRam200bb4b4);
          func_0x0c06b0e8(6,0x2c6487a4,0x2c7439c5,0x2c64a2b0,iRam200bb4b0);
          FUN_0c0f12dc(8,0);
          func_0x0c2fdba4(iRam200a1438);
          iRam200a1438 = -1;
        }
        else {
          func_0x0c06b0e8(6,0x2c6487c8,0x2c7439c5,0x2c64a2b0,uVar2);
          func_0x0c06b008(0x2c6487f5,iVar1,uVar2);
          func_0x0c06b0e8(6,0x2c64880a,0x2c7439c5,0x2c64a2b0,uVar2);
          iRam200bb4b0 = iRam200bb4b0 + uVar2;
          FUN_0c0f0a88(0x200bad9c,0x2c64a628,iVar1,uVar2 & 0xffff);
          func_0x0c070790(iVar1);
        }
      }
    }
  }
  return;
}


