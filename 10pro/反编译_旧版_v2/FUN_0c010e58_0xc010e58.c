// FUN_0c010e58 @ 0xc010e58  (FUN_0c3a2658)

void FUN_0c010e58(int param_1)

{
  int iVar1;
  
  func_0x0c0295c4(2,0x200a09fa,0x200a0a1c,(int)cRam2cd5489a,0x200a09fa);
  if (param_1 != 0) {
    iVar1 = (*pcRam200e0dac)(0x40);
    *(int *)(param_1 + 0x788) = iVar1;
    if (iVar1 != 0) {
      func_0x0c002550(iVar1,0,0x40);
    }
    func_0x0c010abc(*(undefined4 *)(param_1 + 0x788),1,*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                    *(undefined4 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x20));
    *(undefined4 *)(*(int *)(param_1 + 0x788) + 0x38) = 0;
  }
  return;
}


