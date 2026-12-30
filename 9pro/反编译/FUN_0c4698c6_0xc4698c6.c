// FUN_0c4698c6 @ 0xc4698c6  (thumb)

void FUN_0c4698c6(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  while (iVar1 != param_1[2]) {
    param_1[2] = param_1[2] + -0x18;
    FUN_0c4698b2();
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0c4908d4(iVar1,param_1[3] - iVar1);
  }
  return;
}


