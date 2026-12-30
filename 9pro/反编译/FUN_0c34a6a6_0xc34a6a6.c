// FUN_0c34a6a6 @ 0xc34a6a6  (thumb)

void FUN_0c34a6a6(int *param_1)

{
  int *piVar1;
  
  if ((uint)(param_1[0xf] - param_1[0xe]) < 5) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))();
    (**(code **)(*piVar1 + 0x14))(piVar1,0);
    (**(code **)(*param_1 + 0x1c))(param_1,piVar1);
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))(param_1);
    if (param_1[8] != 0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(param_1[8] + 0x18));
    }
    (**(code **)(*param_1 + 0x1c))(param_1,piVar1);
  }
  return;
}


