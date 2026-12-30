// FUN_0c38d01c @ 0xc38d01c  (thumb)

undefined4 FUN_0c38d01c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x248) + 8))();
  if (iVar1 == 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x240) != 0) {
      FUN_0c38c39c(param_1);
    }
  }
  else {
    uVar2 = FUN_0c3853d0(param_1,param_2,param_3);
  }
  return uVar2;
}


