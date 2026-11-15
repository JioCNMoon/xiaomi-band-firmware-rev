//  @ 0xc2af1d0  (thumb)

void FUN_0c2af1d0(int param_1)

{
  uint uVar1;
  char *pcVar2;
  
  func_0x0c06b0e8(6,0x2c68e93d,0x2c6d395e,0x2c6d501b);
  if (param_1 == 0) {
    func_0x0c06b0e8(6,0x2c68e968,0x2c6d395e,0x2c6d501b);
  }
  else if (*(int *)(param_1 + 4) == 0x2c64afbc) {
    func_0x0c06b0e8(6,0x2c6c67ea,0x2c6d395e,0x2c6d501b);
    pcVar2 = *(char **)(param_1 + 0x18);
    if (*pcVar2 == '\x01') {
      func_0x0c06b0e8(6,0x2c6d3969,0x2c6d395e,0x2c6d501b,pcVar2[4] & 1,bRam200cf33d);
      uVar1 = (byte)pcVar2[4] & 1;
      if (bRam200cf33d != uVar1) {
        bRam200cf33d = (byte)(((uint)(byte)pcVar2[4] << 0x1f) >> 0x1f);
        func_0x0c3b466c(0xc0005,uVar1,1);
      }
    }
  }
  return;
}


