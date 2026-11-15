//  @ 0xc346724  (thumb)

undefined4 FUN_0c346724(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = (**(code **)(iRam200d55ec + 200))(uRam200d55e4,0);
  if (iVar1 < 1) {
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      func_0x0c06b0e8(7,0x2c7019f6,0x2c704ce2,iVar1);
    }
  }
  else {
    iVar2 = func_0x0c071170(iVar1 * 0xf0);
    if (iVar2 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c701a14);
      }
    }
    else {
      iVar1 = (**(code **)(iRam200d55ec + 200))(uRam200d55e4,iVar2,iVar1);
      iVar3 = FUN_0c3413d0(7);
      if (iVar3 != 0) {
        func_0x0c06b0e8(7,0x2c701a41,0x2c704ce2,iVar1);
      }
      for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
        iVar4 = FUN_0c3413d0(7);
        if (iVar4 != 0) {
          uVar5 = FUN_0c3451e0(iVar3 * 0xf0 + iVar2);
          func_0x0c06b0e8(7,0x2c701a5f,0x2c704ce2,iVar3,uVar5);
        }
      }
      func_0x0c070790(iVar2);
    }
  }
  return 0;
}


