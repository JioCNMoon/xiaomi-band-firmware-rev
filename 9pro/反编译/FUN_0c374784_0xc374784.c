// FUN_0c374784 @ 0xc374784  (thumb)

void FUN_0c374784(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,0,param_3,*(code **)(*piVar1 + 0x20),param_4);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}


