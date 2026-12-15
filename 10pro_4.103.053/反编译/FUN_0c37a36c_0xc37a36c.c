// FUN_0c37a36c @ 0xc37a36c  (thumb)

undefined4 FUN_0c37a36c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return 0xd2f2;
  }
  iVar1 = FUN_0c37a60c();
  if (iVar1 == 0) {
    iVar1 = func_0x0c5975d8(param_1);
    iVar1 = FUN_0c36f068(5,1,iVar1 + 9);
    if (iVar1 != 0) {
      *(undefined2 *)(iVar1 + 0xc) = 0x102;
      iVar2 = func_0x0c5975d8(param_1);
      *(int *)(iVar1 + 0x10) = iVar2 + 1;
      FUN_0ca46938(iVar1 + 0x14,iVar2 + 1,0x2cbe8de4,param_1);
      uVar3 = FUN_0c36e3fc(iVar1);
      FUN_0c36f0a4(iVar1);
      return uVar3;
    }
    return 0x2715;
  }
  return 0xd309;
}


