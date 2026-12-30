// FUN_0c4b1cba @ 0xc4b1cba  (thumb)

undefined4 FUN_0c4b1cba(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    func_0x0c4349d0();
    *(undefined1 *)(param_1 + 0x200eafb0) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200eafd0) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200eb048) = 0;
    if (-1 < *(char *)(param_1 + 0x2c7ad576)) {
      *(int *)((((uint)(int)*(char *)(param_1 + 0x2c7ad576) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x2c7ad576) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    if (-1 < *(char *)(param_1 + 0x2c7ad578)) {
      *(int *)((((uint)(int)*(char *)(param_1 + 0x2c7ad578) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x2c7ad578) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    *(undefined4 *)(param_1 * 4 + 0x200eafd8) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200eb040) = 0;
    *(undefined4 *)(param_1 * 0xc + 0x200eafc0) = 0;
    *(undefined1 *)(param_1 + 0x200eafae) = 0;
    func_0x0c4347c8();
    uVar1 = 0;
  }
  return uVar1;
}


