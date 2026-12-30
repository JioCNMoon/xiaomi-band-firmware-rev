// FUN_0c382d38 @ 0xc382d38  (thumb)

undefined4 FUN_0c382d38(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (param_1[5] != 0) {
    (**(code **)(*param_1 + 0x120))();
    piVar1 = (int *)param_1[0xd];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_1,param_3,*(code **)(*piVar1 + 0xc),param_4);
    }
  }
  return 0;
}


