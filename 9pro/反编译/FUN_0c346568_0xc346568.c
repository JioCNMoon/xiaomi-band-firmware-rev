//  @ 0xc346568  (thumb)

undefined4 FUN_0c346568(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = (**(code **)(iRam200d55ec + 0xc0))(uRam200d55e4,0);
  if (iVar1 < 1) {
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      func_0x0c06b0e8(7,0x2c7018da,0x2c704c5c,iVar1);
    }
  }
  else {
    iVar2 = func_0x0c071170(iVar1 * 0xf0);
    if (iVar2 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c7018f8);
      }
    }
    else {
      iVar1 = (**(code **)(iRam200d55ec + 0xc0))(uRam200d55e4,iVar2,iVar1);
      iVar3 = FUN_0c3413d0(7);
      if (iVar3 != 0) {
        func_0x0c06b0e8(7,0x2c701925,0x2c704c5c,iVar1);
      }
      for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
        iVar4 = FUN_0c3413d0(7);
        if (iVar4 != 0) {
          uVar5 = FUN_0c3451e0(iVar3 * 0xf0 + iVar2);
          func_0x0c06b0e8(7,0x2c701943,0x2c704c5c,iVar3,uVar5);
        }
      }
      func_0x0c070790(iVar2);
    }
  }
  return 0;
}


