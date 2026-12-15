// FUN_0c1cb574 @ 0xc1cb574  (thumb)

undefined4 FUN_0c1cb574(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c34b30c();
  if (iVar1 == 0) {
    FUN_0ca46bb8(0x2cbc4d68);
  }
  else {
    FUN_0ca46bb8(0x2cbc4d80);
    iRam200fde68 = FUN_0c34abd0(iVar1,0x2cd77160);
    if (iRam200fde68 != 0) {
      FUN_0ca46bb8(0x2cbc4db0);
      uVar2 = FUN_0c34ad0c(iVar1);
      FUN_0ca4688c(0x2cbc4dcc,uVar2);
      FUN_0ca54448(10);
      iVar3 = FUN_0c34ac40(iVar1,iRam200fde68);
      if (iVar3 == 0) {
        FUN_0ca46bb8(0x2cbc4de0);
      }
      else {
        FUN_0ca46bb8(0x2cbc4dfc);
      }
      FUN_0c34b3b0(iVar1);
      FUN_0ca46bb8(0x2cbc4e18);
      return 0;
    }
    FUN_0c34b3b0(iVar1);
    FUN_0ca46bb8(0x2cbc4d98);
  }
  return 0xffffffff;
}


