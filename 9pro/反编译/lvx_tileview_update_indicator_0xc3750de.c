// lvx_tileview_update_indicator @ 0xc3750de  (thumb)

int lvx_tileview_update_indicator(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)param_2[4];
  if (piVar1 != (int *)0x0) {
    if (piVar1 == param_2) {
      *(int *)(param_1 + 0x10) = param_1;
      (**(code **)(*piVar1 + 0xc))(piVar1,param_1,param_3,*(code **)(*piVar1 + 0xc),param_4);
      return param_1;
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 8))();
  }
  *(int **)(param_1 + 0x10) = piVar1;
  return param_1;
}


