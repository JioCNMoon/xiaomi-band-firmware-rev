// FUN_0c6e34dc @ 0xc6e34dc  (thumb)

void FUN_0c6e34dc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_50 [64];
  
  if (param_3 == 0) {
    return;
  }
  func_0x0c596e18(auStack_50,0,0x40);
  iVar1 = FUN_0c6e283c(auStack_50,0x40);
  if ((iVar1 == 0) && (iVar1 = func_0x0c597140(auStack_50,param_3), iVar1 == 0)) {
    FUN_0ca4ef40(6,0,0x2cc73844,0x2cc6f468,0x2cdd3c40,param_3);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc73820,0x2cc6f468,0x2cdd3c40,param_3);
  FUN_0c6dbd94(param_3,0);
  return;
}


