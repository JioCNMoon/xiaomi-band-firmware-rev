// FUN_0c6f622c @ 0xc6f622c  (thumb)

void FUN_0c6f622c(int param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_1c8 [436];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77860,0x2cc0608c,0x2cdd50b0);
    return;
  }
  iVar1 = func_0x0c597308();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77888,0x2cc0608c,0x2cdd50b0);
    return;
  }
  func_0x0c596e18(auStack_1c8,0,0x1b0);
  FUN_0c8a99ac(auStack_1c8,0x140001);
  FUN_0c8a99bc(auStack_1c8,7);
  FUN_0c8a993c(auStack_1c8,4);
  if ((((iRam200ddef4 != 0 || *(byte *)(iVar1 + 7) >> 7 != uRam200ddef0) || (iRam20109afc == 0)) ||
      (*(int *)(iVar1 + 0xc) == 0)) || (iVar1 = func_0x0c597140(), iVar1 != 0)) {
    FUN_0c902e20(auStack_1c8,4,0);
    FUN_0c8a9aa4(auStack_1c8,0x2cc75b60,0x2cd1bbc4,0);
  }
  FUN_0c8a924c(auStack_1c8,param_2 ^ 1);
  FUN_0c8a92e4(auStack_1c8,1);
  iVar1 = FUN_0c8a9314(auStack_1c8);
  if (iVar1 == 0) {
    for (iVar1 = func_0x0c597308(param_1); iVar1 != 0; iVar1 = func_0x0c597628(param_1,iVar1)) {
      FUN_0c8a2068(iVar1);
    }
    func_0x0c596ba8(param_1,0);
    func_0x0c596b38(param_1);
    return;
  }
  FUN_0c910764(&UNK_0c6f6365,5000,1,param_1,0,0);
  return;
}


