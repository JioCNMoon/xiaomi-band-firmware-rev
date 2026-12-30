// FUN_0c4af928 @ 0xc4af928  (thumb)

undefined4 FUN_0c4af928(uint param_1)

{
  if (param_1 < 2) {
    if (-1 < *(char *)(param_1 + 0x2c7aced0)) {
      *(int *)((((uint)(int)*(char *)(param_1 + 0x2c7aced0) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x2c7aced0) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    return 0;
  }
  return 1;
}


