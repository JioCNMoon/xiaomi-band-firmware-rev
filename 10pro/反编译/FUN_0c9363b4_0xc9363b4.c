// FUN_0c9363b4 @ 0xc9363b4  (thumb)

void FUN_0c9363b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  
  FUN_0c8d17f8();
  piVar1 = *(int **)(param_1 + 0x26c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10c))(piVar1,0,0,param_4,*(undefined4 *)(param_1 + 0x264));
  }
  piVar1 = *(int **)(param_1 + 0x270);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10c))
              (piVar1,0,param_5 - *(int *)(param_1 + 0x264),param_4,*(int *)(param_1 + 0x264));
  }
  return;
}


