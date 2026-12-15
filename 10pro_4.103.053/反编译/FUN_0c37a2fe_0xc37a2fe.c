// FUN_0c37a2fe @ 0xc37a2fe  (thumb)

undefined4 FUN_0c37a2fe(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c37a4d4();
  if (iVar1 != 0) {
    return 0xd309;
  }
  iVar1 = func_0x0c5975d8(param_1);
  iVar1 = FUN_0c36f068(5,1,iVar1 + 9);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0xc) = 0x101;
    iVar2 = func_0x0c5975d8(param_1);
    *(int *)(iVar1 + 0x10) = iVar2 + 1;
    FUN_0ca46938(iVar1 + 0x14,iVar2 + 1,0x2cbe8de4,param_1);
    uVar3 = FUN_0c36e3fc(iVar1);
    FUN_0c36f0a4(iVar1);
    return uVar3;
  }
  FUN_0c37a60c(param_1);
  return 0x2715;
}


