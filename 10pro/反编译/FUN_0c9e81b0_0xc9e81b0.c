// FUN_0c9e81b0 @ 0xc9e81b0  (FUN_0c3a2658)

void FUN_0c9e81b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c9e813c(param_2,0xffffffff,param_3,param_4,param_4);
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 4) != -2) {
    func_0x0c60c6f4(param_2,0xfff0b9d8);
  }
  *(undefined4 *)(iVar2 + 4) = uVar1;
  return;
}


