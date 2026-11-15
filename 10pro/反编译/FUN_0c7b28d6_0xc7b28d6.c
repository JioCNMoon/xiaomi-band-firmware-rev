// FUN_0c7b28d6 @ 0xc7b28d6  (FUN_0c3a2658)

void FUN_0c7b28d6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  **(int **)(param_1 + 0x24) = iVar1;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x24);
  iVar1 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x20) = param_4;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  if (iVar1 != 0) {
    if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) {
      func_0x0c688864(*(undefined4 *)(iVar1 + 0xc),*(uint *)(iVar1 + 4) & 0xfffffffe);
    }
    func_0x0c688864(iVar1,0x18);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x0c138ff8();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  func_0x0c7a28f4(*(undefined4 *)(param_1 + 4));
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
    func_0x0c688864(param_1,0x34);
    return;
  }
  func_0x0c688864(*(undefined4 *)(param_1 + 0x14),*(uint *)(param_1 + 0xc) & 0xfffffffe);
  func_0x0c688864(param_1,0x34);
  return;
}


