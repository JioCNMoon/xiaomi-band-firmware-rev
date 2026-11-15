//  @ 0xc1dec3c  (thumb)

void FUN_0c1dec3c(int param_1)

{
  if (((int)((uint)*(byte *)(param_1 + 0x50) << 0x19) < 0) && (*(int *)(param_1 + 0x28) != 0)) {
    func_0x0c1d8498();
  }
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xbf;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


