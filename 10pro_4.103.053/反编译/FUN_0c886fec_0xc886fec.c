// FUN_0c886fec @ 0xc886fec  (thumb)

void FUN_0c886fec(int param_1)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0x13d) & 0x21) == 1) {
    func_0x0c596a48(param_1,0xd,0);
  }
  FUN_0c86ee6c();
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x550) << 0x1f)) {
    uVar1 = (uint)*(byte *)(param_1 + 0x13d);
    *(byte *)(param_1 + 0x550) = *(byte *)(param_1 + 0x550) | 1;
    if ((int)(uVar1 << 0x1d) < 0) {
      func_0x0c5966b0(param_1,&UNK_0c88b401);
      uVar1 = (uint)*(byte *)(param_1 + 0x13d);
    }
    if ((int)(uVar1 << 0x1e) < 0) {
      func_0x0c5966b0(param_1,&UNK_0c88b37d);
    }
    *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) & 0xd8;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined1 *)(param_1 + 0x122) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    func_0x0c5964b8(param_1,0x300);
    *(byte *)(param_1 + 0x550) = *(byte *)(param_1 + 0x550) & 0xfe;
  }
  *(byte *)(param_1 + 0x550) = *(byte *)(param_1 + 0x550) & 0xfb;
  return;
}


