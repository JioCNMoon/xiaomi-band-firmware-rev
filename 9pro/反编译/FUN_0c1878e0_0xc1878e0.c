// FUN_0c1878e0 @ 0xc1878e0  (thumb)

int * FUN_0c1878e0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  while (param_1[2] != iVar1) {
    param_1[2] = param_1[2] + -0xc;
    FUN_0c0761d8();
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0c4908d4(iVar1,param_1[3] - iVar1);
  }
  return param_1;
}


