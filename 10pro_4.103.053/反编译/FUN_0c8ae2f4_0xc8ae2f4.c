// FUN_0c8ae2f4 @ 0xc8ae2f4  (thumb)

void FUN_0c8ae2f4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2ccc5de4,0x2cc66bd0,0x2cdfc144);
  if (iRam20116f90 != 0) {
    FUN_0ca4ef40(6,0,0x2ccc5e14,0x2cc66bd0,0x2cdfc144);
    func_0x0c596ec8(iRam20116f90);
    iRam20116f90 = 0;
  }
  iRam20116f90 = func_0x0c596ed8(0xc8ade69,1,0);
  if (iRam20116f90 != 0) {
    func_0x0c597040(iRam20116f90,1);
    func_0x0c595e68(iRam20116f90,1);
    FUN_0ca4ef40(6,0,0x2ccc5e4c,0x2cc66bd0,0x2cdfc144);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccc5e98,0x2cc66bd0,0x2cdfc144);
  if ((iRam20116fbc == 0) || (iRam20116fb0 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc5cd8,0x2cc66bd0,0x2cdfc130,iRam20116fbc,iRam20116fb0);
  }
  else {
    uVar2 = func_0x0c596bc8(0);
    iVar3 = FUN_0c8b5638(iRam20116fb0,iRam20116fbc,iRam20116fbc + 0x70);
    iVar1 = iRam20116fb0;
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2ccc5d30,0x2cc66bd0,0x2cdfc130,iRam20116fb0,iVar3);
    }
    else {
      uVar2 = func_0x0c596b50(uVar2);
      FUN_0ca4ef40(6,0,0x2ccc5d70,0x2cc66bd0,0x2cdfc130,iVar1,uVar2);
    }
  }
  iRam20116f90 = 0;
  return;
}


