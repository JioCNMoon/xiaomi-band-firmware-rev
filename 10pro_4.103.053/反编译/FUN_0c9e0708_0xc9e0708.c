// FUN_0c9e0708 @ 0xc9e0708  (thumb)

undefined4 FUN_0c9e0708(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 2) {
    func_0x0cbbb2f8();
    *(undefined1 *)(param_1 + 0x2012852a) = 0;
    *(undefined4 *)(param_1 * 4 + 0x20128534) = 0;
    *(undefined4 *)(param_1 * 4 + 0x2012852c) = 0;
    if (-1 < *(char *)(param_1 + 0x2ce248b8)) {
      *(int *)(((*(byte *)(param_1 + 0x2ce248b8) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x2ce248b8) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    if (-1 < *(char *)(param_1 + 0x2ce248b6)) {
      *(int *)(((*(byte *)(param_1 + 0x2ce248b6) >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x2ce248b6) & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    *(undefined4 *)(param_1 * 4 + 0x201285bc) = 0;
    *(undefined4 *)(param_1 * 4 + 0x201285b4) = 0;
    *(undefined4 *)(param_1 * 0xc + 0x201285a4) = 0;
    *(undefined1 *)(param_1 + 0x20128524) = 0;
    func_0x0cbbae18();
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


