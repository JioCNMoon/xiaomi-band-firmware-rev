// FUN_0c8eab90 @ 0xc8eab90  (thumb)

void FUN_0c8eab90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  
  uVar2 = FUN_0c8e3f90(param_2,0xffffffff);
  if (*(int *)(param_1 + 100) != 0) {
    func_0x0c595e08();
    FUN_0c88ebc8(*(undefined4 *)(param_1 + 100));
    param_4 = 0;
    *(undefined4 *)(param_1 + 100) = 0;
  }
  iVar1 = FUN_0c88eb6c(uVar2,0xf,param_3,param_4,unaff_r4);
  *(int *)(param_1 + 100) = iVar1;
  if (iVar1 != 0) {
    (*(code *)0x1c0737f9)(param_1,iVar1);
    return;
  }
  return;
}


