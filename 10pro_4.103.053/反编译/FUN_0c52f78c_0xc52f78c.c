// FUN_0c52f78c @ 0xc52f78c  (thumb)

void FUN_0c52f78c(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  while (0 < iVar1) {
    param_1[1] = iVar1 + -1;
    FUN_0ca57f88(*(undefined4 *)(*param_1 + (iVar1 + -1) * 8));
    iVar1 = param_1[1];
  }
  FUN_0ca57f88(*param_1);
  *param_1 = 0;
  param_1[2] = 0;
  return;
}


