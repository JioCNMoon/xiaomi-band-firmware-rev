// FUN_0c382d5a @ 0xc382d5a  (thumb)

undefined4 FUN_0c382d5a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,param_1,param_3,*(code **)(*piVar1 + 0x18),param_4);
    param_1[0xd] = 0;
  }
  (**(code **)(*param_1 + 0x124))(param_1);
  return 0;
}


