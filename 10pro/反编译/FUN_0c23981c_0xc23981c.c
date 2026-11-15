// FUN_0c23981c @ 0xc23981c  (FUN_0c3a2658)

void FUN_0c23981c(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 + param_3 * 4;
  iVar1 = *(int *)(iVar2 + 0x140);
  param_4[3] = param_2;
  param_4[4] = param_3;
  param_4[1] = iVar1;
  *(int **)(iVar2 + 0x140) = param_4;
  if (((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_4 + 8))) {
    func_0x0c23f8c4(param_1,param_4,0x2cb41240,param_4,param_4);
    return;
  }
  return;
}


