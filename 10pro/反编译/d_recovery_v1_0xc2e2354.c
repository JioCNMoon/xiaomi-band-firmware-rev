// d_recovery_v1 @ 0xc2e2354  (thumb)

void d_recovery_v1(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c2df394(param_1 + 0x18);
  if (*(int *)(iVar1 + 0xa4) == 0x7faaaaaa) {
    return;
  }
  iVar1 = FUN_0c2df394(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0xa4) = 0x7faaaaaa;
  FUN_0c2de3e4(param_1);
  return;
}


