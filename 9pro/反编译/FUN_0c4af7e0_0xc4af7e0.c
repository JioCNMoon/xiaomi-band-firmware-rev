// FUN_0c4af7e0 @ 0xc4af7e0  (thumb)

undefined4 FUN_0c4af7e0(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (param_1 < 2) {
    uVar2 = (uint)*(byte *)(param_1 + 0x200eae61) & ~(1 << (param_2 & 0xff));
    iVar1 = param_2 + param_1 * 2;
    *(undefined4 *)(iVar1 * 4 + 0x200eae8c) = 0;
    *(char *)(param_1 + 0x200eae61) = (char)uVar2;
    *(undefined4 *)(iVar1 * 4 + 0x200eaea4) = 0;
    if (uVar2 == 0) {
      if (-1 < *(char *)(param_1 + 0x2c7aced0)) {
        *(int *)((((uint)(int)*(char *)(param_1 + 0x2c7aced0) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2c7aced0) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      if (-1 < *(char *)(param_1 + 0x2c7aced2)) {
        *(int *)((((uint)(int)*(char *)(param_1 + 0x2c7aced2) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2c7aced2) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      if (param_1 == 0) {
        uRam400000a4 = 0x8000;
      }
      else {
        uRam400000a4 = 0x10000;
      }
      *(undefined4 *)(param_1 * 4 + 0x20095c60) = 0;
      *(undefined4 *)(param_1 * 4 + 0x200eae9c) = 0;
      *(undefined4 *)(param_1 * 0x10 + 0x200eae78) = 0;
      if (cRam200eae61 == '\0' && cRam200eae62 == '\0') {
        func_0x0c434c28(0,&UNK_0c52f495);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


