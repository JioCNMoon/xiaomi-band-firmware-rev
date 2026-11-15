/* StartKernPairs0 @ 0xc743298 */

void StartKernPairs0(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  
  uVar1 = *(ushort *)(param_2 + 6);
  *(ushort *)(param_1 + 0x60) = uVar1;
  sVar2 = *(short *)(param_2 + 8);
  *(short *)(param_1 + 0x6a) = sVar2;
  *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(param_2 + 10);
  if (0x16 < uVar1) {
    if ((ushort)(sVar2 - 0x17U) < 0xffe7) {
      *(ushort *)(param_1 + 0x72) = *(ushort *)(param_1 + 0x72) | 3;
      func_0x0c742028();
      return;
    }
  }
  func_0x0c740ae8();
  return;
}

