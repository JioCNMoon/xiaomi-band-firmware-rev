// FUN_0c1758fc @ 0xc1758fc  (thumb)

void FUN_0c1758fc(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[2];
  while( true ) {
    if (piVar1 == (int *)0x0) {
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      return;
    }
    if (piVar1[1] - 8U < 0x10001) break;
    param_1[2] = *piVar1;
    *param_1 = *param_1 - piVar1[1];
    FUN_0c17a334();
    piVar1 = (int *)param_1[2];
  }
  param_1[4] = (int)piVar1;
  param_1[3] = 0;
  param_1[5] = (int)piVar1 + *(byte *)(param_1 + 6) + 7 & -(uint)*(byte *)(param_1 + 6);
  return;
}


