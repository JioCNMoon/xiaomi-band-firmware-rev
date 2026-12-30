// FUN_0c88f47c @ 0xc88f47c  (FUN_0c3a2658)

void FUN_0c88f47c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xf4) != 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *puVar2 = 0;
      func_0x0c21b874(*(undefined4 *)(param_1 + 0x70),0xc94e331,param_3,puVar2,param_4);
      return;
    }
  }
  else if (*(int *)(param_1 + 0xf4) == 0) {
    *(int *)(param_1 + 0xf4) = param_2;
    uVar1 = func_0x0c13903c(0x70);
    *(undefined4 *)(param_1 + 0x70) = uVar1;
    func_0x0c2214e8(param_2,uVar1,*(undefined4 *)(param_1 + 0xe8));
    **(undefined4 **)(param_1 + 0x70) = param_3;
    return;
  }
  return;
}


