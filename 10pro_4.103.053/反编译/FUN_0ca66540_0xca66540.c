// FUN_0ca66540 @ 0xca66540  (thumb)

void FUN_0ca66540(int *param_1)

{
  int iVar1;
  
  param_1 = (int *)*param_1;
  FUN_0ca57f88();
  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    FUN_0ca57f88(param_1);
    param_1 = (int *)iVar1;
  }
  return;
}


