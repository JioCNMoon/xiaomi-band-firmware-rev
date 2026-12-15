// FUN_0c1d1ebc @ 0xc1d1ebc  (thumb)

undefined4 FUN_0c1d1ebc(int param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cbc7d24,0x2cd77a7c);
  iVar1 = FUN_0c1d16a8(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cbc7140,0x2cd77a7c,*(undefined4 *)(param_1 + 8));
  }
  else {
    iVar1 = FUN_0c1cf7dc();
    if ((iVar1 == 0) || (iVar1 = FUN_0c1d1600(*(undefined4 *)(param_1 + 4),300), -1 < iVar1)) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cbc7d44,0x2cd77a7c,300);
  }
  return 0xffffffff;
}


