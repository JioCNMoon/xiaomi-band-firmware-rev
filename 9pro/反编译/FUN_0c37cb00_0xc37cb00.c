// FUN_0c37cb00 @ 0xc37cb00  (thumb)

undefined4 FUN_0c37cb00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x254);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,1,param_3,*(code **)(*piVar1 + 0x20),param_4);
    *(undefined4 *)(param_1 + 0x254) = 0;
  }
  piVar1 = *(int **)(param_1 + 600);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,1);
    *(undefined4 *)(param_1 + 600) = 0;
  }
  FUN_0c382d5a(param_1);
  return 0;
}


