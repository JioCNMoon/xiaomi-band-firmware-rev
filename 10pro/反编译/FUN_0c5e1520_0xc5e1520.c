// FUN_0c5e1520 @ 0xc5e1520  (thumb)

void FUN_0c5e1520(int param_1)

{
  int iVar1;
  
  param_1 = param_1 * 0x2c;
  iVar1 = *(int *)(iRam20124344 + 4) + param_1;
  func_0x0c4c7fa0(*(undefined4 *)(iVar1 + 4),
                  *(undefined4 *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0xc) * 4));
  iVar1 = *(int *)(iRam20124344 + 4);
  if (*(int *)(iVar1 + param_1 + 0xc) != 4) {
    func_0x0c4c8cb8(*(undefined4 *)(iVar1 + param_1),0x222222,0);
    func_0x0c4c8960(*(undefined4 *)(*(int *)(iRam20124344 + 4) + param_1),2);
    func_0x0c4c8a70(*(undefined4 *)(*(int *)(iRam20124344 + 4) + param_1 + 8),0xffffff,0);
    return;
  }
  func_0x0c4c8cb8(*(undefined4 *)(iVar1 + param_1),0x141414,0);
  func_0x0c4c91b0(*(undefined4 *)(*(int *)(iRam20124344 + 4) + param_1),2);
  func_0x0c4c8a70(*(undefined4 *)(*(int *)(iRam20124344 + 4) + param_1 + 8),0x666666,0);
  return;
}


