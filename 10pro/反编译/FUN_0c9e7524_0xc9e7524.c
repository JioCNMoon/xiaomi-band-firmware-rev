// FUN_0c9e7524 @ 0xc9e7524  (FUN_0c3a2658)

undefined4 FUN_0c9e7524(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)func_0x0c60c160(param_1,1,0x2ccb96c4,param_4,param_4);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
    if (*(int *)(iVar4 + 4) != 0) {
      func_0x0c60c6f4(param_1,0xfff0b9d8);
      *(undefined4 *)(iVar4 + 4) = 0xfffffffe;
    }
    func_0x0c609f5c(param_1,iVar3);
    func_0x0c609d88(param_1);
    func_0x0c60a8d8(param_1,0xfff0b9d8);
    func_0x0ca00aa0(iVar3);
    return 0;
  }
  uVar2 = func_0x0c60b8d8(param_1,1,0x2ccb96d0);
  return uVar2;
}


