// FUN_0c7f970c @ 0xc7f970c  (FUN_0c3a2658)

void FUN_0c7f970c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  piVar1 = (int *)func_0x0c7e3d34(*(undefined4 *)(param_1 + 0x1c));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))
              (piVar1,*(code **)(*piVar1 + 0x10),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x24),uVar2);
    *(undefined4 *)(param_1 + 0x20) = param_3;
    *(undefined4 *)(param_1 + 0x24) = param_4;
  }
  return;
}


