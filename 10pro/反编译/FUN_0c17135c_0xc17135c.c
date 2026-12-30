// FUN_0c17135c @ 0xc17135c  (thumb)

undefined4 FUN_0c17135c(uint param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = 1;
  if (param_1 < 2) {
    uVar4 = (uint)*(byte *)(param_1 + 0x200fea77) & ~(1 << (param_2 & 0xff));
    iVar3 = param_2 + param_1 * 2;
    *(undefined4 *)(iVar3 * 4 + 0x200fea8c) = 0;
    *(char *)(param_1 + 0x200fea77) = (char)uVar4;
    *(undefined4 *)(iVar3 * 4 + 0x200fea7c) = 0;
    if (uVar4 == 0) {
      if (-1 < *(char *)(param_1 + 0x2ccdacd2)) {
        *(int *)(((*(byte *)(param_1 + 0x2ccdacd2) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2ccdacd2) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      if (-1 < *(char *)(param_1 + 0x2ccdacd0)) {
        *(int *)(((*(byte *)(param_1 + 0x2ccdacd0) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2ccdacd0) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      cVar1 = cRam200fea77;
      if (param_1 == 0) {
        uRam400000a4 = 0x8000;
      }
      else {
        uRam400000a4 = 0x10000;
      }
      *(undefined4 *)(param_1 * 4 + 0x200c7914) = 0;
      *(undefined4 *)(param_1 * 4 + 0x200feabc) = 0;
      *(undefined4 *)(param_1 * 0x10 + 0x200feaa8) = 0;
      if (cVar1 == '\0' && cRam200fea78 == '\0') {
        func_0x0c4c84e8(0,&UNK_0c230ff5);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


