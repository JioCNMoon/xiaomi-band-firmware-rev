// FUN_0c173e14 @ 0xc173e14  (thumb)

undefined4 FUN_0c173e14(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 2) {
    func_0x0c4c8818();
    *(undefined1 *)(param_1 + 0x200ff59a) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200ff5a4) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200ff59c) = 0;
    if (-1 < *(char *)(param_1 + 0x2ccdb060)) {
      *(int *)(((*(byte *)(param_1 + 0x2ccdb060) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x2ccdb060) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    if (-1 < *(char *)(param_1 + 0x2ccdb05e)) {
      *(int *)(((*(byte *)(param_1 + 0x2ccdb05e) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x2ccdb05e) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    *(undefined4 *)(param_1 * 4 + 0x200ff62c) = 0;
    *(undefined4 *)(param_1 * 4 + 0x200ff624) = 0;
    *(undefined4 *)(param_1 * 0xc + 0x200ff614) = 0;
    *(undefined1 *)(param_1 + 0x200ff594) = 0;
    func_0x0c4c8bb0();
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


