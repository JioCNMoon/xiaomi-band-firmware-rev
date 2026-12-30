// FUN_0c8224de @ 0xc8224de  (thumb)

void FUN_0c8224de(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),param_3);
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x28));
    (**(code **)(*piVar1 + 0x10))
              (piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),
               *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28));
  }
  return;
}


