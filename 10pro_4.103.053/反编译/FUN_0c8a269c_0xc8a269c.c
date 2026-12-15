// FUN_0c8a269c @ 0xc8a269c  (thumb)

void FUN_0c8a269c(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_48 [24];
  int iStack_30;
  undefined1 uStack_27;
  
  FUN_0ca4ef40(6,0,0x2ccc3110,0x2ccc2e70,0x2cdfb1ec);
  iVar1 = func_0x0c596660(0xc);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc3098,0x2ccc2e70,0x2cdfb1ec);
    return;
  }
  func_0x0c597580(iVar1,0x70);
  iVar2 = func_0x0c596f40(iVar1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc3134,0x2ccc2e70,0x2cdfb1ec);
  }
  else {
    func_0x0c595e00(iVar2,0,0x70);
    iVar3 = FUN_0c8a2228(iVar2,param_1);
    if (iVar3 != 0) {
      func_0x0c596e18(auStack_48,0,0x28);
      auStack_48[0] = 7;
      iStack_30 = iVar1;
      uStack_27 = param_2;
      FUN_0c8f7474(0x22,auStack_48,1);
      return;
    }
  }
  FUN_0c8a2068(iVar2);
  func_0x0c596ba8(iVar1,0);
  (*(code *)0x1c066089)(iVar1);
  return;
}


