// FUN_0c26aba8 @ 0xc26aba8  (thumb)

void FUN_0c26aba8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c06b0e8(6,0x2c6b76df,0x2c6bf31a,0x2c6b93f3,param_4);
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
  }
  if (iRam200cda90 != 0) {
    FUN_0c1c2784();
    iRam200cda90 = 0;
  }
  return;
}


