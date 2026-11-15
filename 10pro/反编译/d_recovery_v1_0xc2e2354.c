// d_recovery_v1 @ 0xc2e2354  (FUN_0c3a2658)

void d_recovery_v1(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c2df394(param_1 + 0x18);
  if (*(int *)(iVar1 + 0xa4) == 0x7faaaaaa) {
    return;
  }
  iVar1 = func_0x0c2df394(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0xa4) = 0x7faaaaaa;
  func_0x0c2de3e4(param_1);
  return;
}


