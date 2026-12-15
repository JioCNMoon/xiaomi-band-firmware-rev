// FUN_0c54927c @ 0xc54927c  (thumb)

int FUN_0c54927c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0xec8;
  iVar1 = FUN_0c542b6c(0x2cc2db7c,iVar2);
  if (0 < iVar1) {
    iVar1 = FUN_0c542b6c(0x2cc2db84,param_1 + 0xfc8);
    if (0 < iVar1) {
      FUN_0ca4ef40(6,0,0x2cc2dc2c,0x2cdbbd68,0x1b9,iVar2,param_1 + 0xfc8);
      return 0;
    }
  }
  func_0x0c596e18(iVar2,0,0x200);
  iVar1 = FUN_0c548b7c(param_1);
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc2dc50,0x2cdbbd68,0x1c0);
  return iVar1;
}


