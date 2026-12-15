// FUN_0c1bcff0 @ 0xc1bcff0  (thumb)

undefined4 FUN_0c1bcff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  if (*param_4 != 0) {
    FUN_0c1a0440(param_4 + 2,param_2,param_3);
    return 0;
  }
  *param_4 = 1;
  FUN_0c1a085c(param_1,param_4 + 2,0,1,param_4);
  FUN_0c1a0440(param_4 + 2,param_2,param_3);
  return 0;
}


