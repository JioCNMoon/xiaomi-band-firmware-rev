// FUN_0c3917e0 @ 0xc3917e0  (FUN_0c3a2658)

int * FUN_0c3917e0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[1];
  if (0 < param_1[0x5c]) {
    func_0x0c229650();
    param_1[0x5c] = -1;
  }
  return param_1;
}


