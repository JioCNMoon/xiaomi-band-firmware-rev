// FUN_0c13ad2a @ 0xc13ad2a  (thumb)

undefined4 FUN_0c13ad2a(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    func_0x0c1962f4();
    *(undefined1 *)(param_1 + 0x200ce0d4) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200ce0e0) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200ce0d8) = 0;
    if (-1 < *(char *)(param_1 + 0x200c9cd5)) {
      *(int *)(((*(byte *)(param_1 + 0x200c9cd5) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x200c9cd5) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    if (-1 < *(char *)(param_1 + 0x200c9cd3)) {
      *(int *)(((*(byte *)(param_1 + 0x200c9cd3) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x200c9cd3) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    *(undefined4 *)(param_1 * 4 + 0x200ce168) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200ce160) = 0;
    *(undefined4 *)(param_1 * 0xc + 0x200ce150) = 0;
    *(undefined1 *)(param_1 + 0x200ce0ce) = 0;
    func_0x0c1960f4();
    uVar1 = 0;
  }
  return uVar1;
}


