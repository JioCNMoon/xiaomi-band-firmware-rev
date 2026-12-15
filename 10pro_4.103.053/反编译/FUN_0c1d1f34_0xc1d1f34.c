// FUN_0c1d1f34 @ 0xc1d1f34  (thumb)

undefined4 FUN_0c1d1f34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  FUN_0ca4ef40(6,0,0x2cbc7d68,0x2cd77a48);
  iVar1 = FUN_0c1d16a8(uVar2,*(undefined4 *)(param_1 + 8),0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc7140,0x2cd77a48,*(undefined4 *)(param_1 + 8));
  }
  else {
    iVar1 = FUN_0c1cf7dc();
    if ((iVar1 == 0) || (iVar1 = FUN_0c1d1600(uVar2,3000), -1 < iVar1)) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cbc7d44,0x2cd77a48,3000);
  }
  return 0xffffffff;
}


