// FUN_0c2414f8 @ 0xc2414f8  (thumb)

void FUN_0c2414f8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = iRam200cc47c;
  FUN_0c06b0e8(6,0x2c6a94b7,0x2c6abe8b,0x2c6ab602,iRam200cc47c);
  iVar2 = iRam200cc184;
  if (iRam200cc47c == 1) {
    uVar3 = 0x2c6a94d6;
  }
  else {
    if (iRam200cc47c != 2) {
      return;
    }
    if (iRam200cc184 == 0) {
      return;
    }
    iVar1 = interconnect_state_clear(iRam200cc184);
    if (iVar1 == 0) {
      uVar3 = 0x2c6a950e;
    }
    else {
      uVar3 = FUN_0c1c073c(iVar2,0);
      iVar2 = interconnect_state_clear();
      if (iVar2 != 0) {
        uVar3 = FUN_0c1c073c(uVar3,0);
        FUN_0c1c0ad4(uVar3,8,0);
        return;
      }
      uVar3 = 0x2c6a94f1;
    }
  }
  FUN_0c06b0e8(6,uVar3,0x2c6abe8b,0x2c6ab602,iVar4);
  return;
}


