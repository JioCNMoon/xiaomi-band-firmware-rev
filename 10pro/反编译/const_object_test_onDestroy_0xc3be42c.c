// const_object_test_onDestroy @ 0xc3be42c  (FUN_0c3a2658)

void const_object_test_onDestroy(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 << 0x1f < 0) {
    *(undefined1 *)(param_1 + 0x9f) = 1;
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1;
    func_0x0c360e14(param_1,0x2ccf2eec,0,0,0);
    func_0x0c360e14(param_1,0x2ccf2ecc,0,0,0);
    iVar1 = *(int *)(param_1 + 0x38);
  }
  if (iVar1 << 0x1e < 0) {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffffd;
  }
  if (iVar1 << 0x1d < 0) {
    *(undefined1 *)(param_1 + 0x9f) = 1;
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 4;
    func_0x0c360e14(param_1,0x2cd112e4,0,0,1);
    iVar1 = *(int *)(param_1 + 0x38);
  }
  if (iVar1 << 0x1c < 0) {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffff7;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


