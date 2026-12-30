// FUN_0c382c56 @ 0xc382c56  (thumb)

undefined4 FUN_0c382c56(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 == 0) {
    while (param_1[0x10] != 0) {
      (**(code **)(*param_1 + 0x18))(param_1,*(undefined4 *)(param_1[0xf] + 8));
    }
  }
  else {
    while (param_1[0x10] != 0) {
      piVar1 = *(int **)(param_1[0xf] + 8);
      (**(code **)(*param_1 + 0x18))(param_1,piVar1);
      (**(code **)(*piVar1 + 0x20))(piVar1,1);
    }
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
  }
  (**(code **)(*param_1 + 0x44))(param_1);
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


