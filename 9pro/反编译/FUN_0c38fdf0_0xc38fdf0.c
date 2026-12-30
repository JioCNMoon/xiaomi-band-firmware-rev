// FUN_0c38fdf0 @ 0xc38fdf0  (thumb)

int * FUN_0c38fdf0(int *param_1)

{
  int iVar1;
  
  while ((iVar1 = (**(code **)(*param_1 + 0x30))(), iVar1 != 0 &&
         (iVar1 = renderer_set_recolor(param_1), iVar1 == 0))) {
    param_1 = (int *)(**(code **)(*param_1 + 0x30))(param_1);
  }
  return param_1;
}


