// FUN_0c346568 @ 0xc346568  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c346568(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar1 = _FUN_0c34663c;
  iVar2 = (**(code **)(*_FUN_0c34663c + 0xc0))(uRam200d55e4,0);
  if (iVar2 < 1) {
    iVar3 = FUN_0c3413d0(7);
    if (iVar3 != 0) {
      FUN_0c06b0e8(7,0x2c7018da,0x2c704c5c,iVar2);
    }
  }
  else {
    iVar3 = FUN_0c071170(iVar2 * 0xf0);
    if (iVar3 == 0) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        FUN_0c06b0e8(3,0x2c7018f8);
      }
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0xc0))(uRam200d55e4,iVar3,iVar2);
      iVar4 = FUN_0c3413d0(7);
      if (iVar4 != 0) {
        FUN_0c06b0e8(7,0x2c701925,0x2c704c5c,iVar2);
      }
      for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
        iVar5 = FUN_0c3413d0(7);
        if (iVar5 != 0) {
          uVar6 = FUN_0c3451e0(iVar4 * 0xf0 + iVar3);
          FUN_0c06b0e8(7,0x2c701943,0x2c704c5c,iVar4,uVar6);
        }
      }
      FUN_0c070790(iVar3);
    }
  }
  return 0;
}


