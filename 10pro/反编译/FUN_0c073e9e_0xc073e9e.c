// FUN_0c073e9e @ 0xc073e9e  (FUN_0c3a2658)

undefined4 FUN_0c073e9e(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    func_0x0c0c78a0();
    *(undefined1 *)(param_1 + 0x200c79b4) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200c79c0) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200c79b8) = 0;
    if (-1 < *(char *)(param_1 + 0x200c35c9)) {
      *(int *)(((*(byte *)(param_1 + 0x200c35c9) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x200c35c9) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    if (-1 < *(char *)(param_1 + 0x200c35c7)) {
      *(int *)(((*(byte *)(param_1 + 0x200c35c7) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x200c35c7) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    *(undefined4 *)(param_1 * 4 + 0x200c7a48) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200c7a40) = 0;
    *(undefined4 *)(param_1 * 0xc + 0x200c7a30) = 0;
    *(undefined1 *)(param_1 + 0x200c79ae) = 0;
    func_0x0c0c7a68();
    uVar1 = 0;
  }
  return uVar1;
}


