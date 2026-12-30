// FUN_0c1714a0 @ 0xc1714a0  (thumb)

undefined4 FUN_0c1714a0(uint param_1)

{
  if (param_1 < 2) {
    if (-1 < *(char *)(param_1 + 0x2ccdacd2)) {
      *(int *)(((*(byte *)(param_1 + 0x2ccdacd2) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x2ccdacd2) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    return 0;
  }
  return 1;
}


