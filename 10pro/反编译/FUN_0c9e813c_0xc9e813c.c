// FUN_0c9e813c @ 0xc9e813c  (FUN_0c3a2658)

undefined4 FUN_0c9e813c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c6093a8();
  if (0 < iVar1) {
    iVar1 = func_0x0c60c93c(param_1,param_2,0x2cc05524);
    if (iVar1 == 0) {
      iVar1 = func_0x0c6093a8(param_1,param_2);
    }
    else {
      iVar1 = func_0x0c6093a8(param_1,0xffffffff);
      func_0x0c6090bc(param_1,0xfffffffe);
    }
    if (iVar1 != 6) {
      func_0x0c60b8d8(param_1,param_2,0x2ccb97d8);
    }
    func_0x0c609338(param_1,param_2);
    uVar2 = func_0x0c60c660(param_1,0xfff0b9d8);
    return uVar2;
  }
  return 0xfffffffe;
}


