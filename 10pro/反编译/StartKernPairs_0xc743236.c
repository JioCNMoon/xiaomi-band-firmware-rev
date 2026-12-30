// StartKernPairs @ 0xc743236  (thumb)

void StartKernPairs(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  
  *(undefined2 *)(param_1 + 0x76) = *(undefined2 *)(param_2 + 4);
  if (*(short *)(param_2 + 0xc) != 0) {
    FUN_0c741124(param_1,*(short *)(param_2 + 0xc) + 0x23U | 0x400);
    return;
  }
  uVar1 = *(ushort *)(param_2 + 6);
  *(ushort *)(param_1 + 0x60) = uVar1;
  sVar2 = *(short *)(param_2 + 8);
  *(short *)(param_1 + 0x6a) = sVar2;
  *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(param_2 + 10);
  if (0x16 < uVar1) {
    if ((ushort)(sVar2 - 0x17U) < 0xffe7) {
      *(ushort *)(param_1 + 0x72) = *(ushort *)(param_1 + 0x72) | 3;
      FUN_0c741fd4();
      return;
    }
  }
  FUN_0c740a94();
  return;
}


