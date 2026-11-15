//  @ 0xc2ca890  (thumb)

undefined4 FUN_0c2ca890(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c2c5584(0x2c6db608);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c6db623,0x2c6526b4,0x2c6dcfb5);
  }
  else {
    if (param_1 == 0) {
      uVar3 = 0x2c6db643;
    }
    else {
      iVar1 = func_0x0c064ea8(0x2c6db608,0x2c6db649);
      if (iVar1 != 0) {
        iVar2 = func_0x0c088fcc(param_1);
        if (iVar2 == 0) {
          func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcfb5,0x2c6db64d);
          uVar3 = 0xffffffff;
        }
        else {
          func_0x0c06b6bc(iVar1,0);
          uVar3 = func_0x0c434888(iVar2);
          func_0x0c06b7aa(iVar2,uVar3,1,iVar1);
          func_0x0c08372c(iVar2);
          uVar3 = 0;
        }
        func_0x0c06a1e0(iVar1);
        return uVar3;
      }
      uVar3 = 0x2c64feee;
    }
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcfb5,uVar3);
  }
  return 0xffffffff;
}


