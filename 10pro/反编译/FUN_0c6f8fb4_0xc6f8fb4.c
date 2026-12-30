// FUN_0c6f8fb4 @ 0xc6f8fb4  (thumb)

void FUN_0c6f8fb4(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c85b0();
  if (iVar1 << 0x1f < 0) {
    FUN_0c6f8f76(param_1,param_2,1);
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    *param_3 = *param_3 + 1;
  }
  for (iVar2 = 0; iVar2 != iVar1 >> 1; iVar2 = iVar2 + 1) {
    FUN_0c6f8f76(param_1 + iVar2 * 2,param_2 + iVar2,2);
  }
  *param_3 = iVar2 + *param_3;
  return;
}


