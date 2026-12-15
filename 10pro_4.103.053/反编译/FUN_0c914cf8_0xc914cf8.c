// FUN_0c914cf8 @ 0xc914cf8  (thumb)

undefined4 FUN_0c914cf8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_110 [256];
  
  func_0x0c596e18(acStack_110,0,0xff);
  iVar1 = FUN_0c54c588(0x2ccdabb4,acStack_110,0x2cbe70b8);
  if ((iVar1 < 1) || (acStack_110[0] == '\0')) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0ca4ecfc(param_1,acStack_110,param_2);
    uVar2 = 0;
  }
  return uVar2;
}


