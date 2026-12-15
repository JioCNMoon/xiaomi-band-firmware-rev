// FUN_0c6c0dac @ 0xc6c0dac  (thumb)

void FUN_0c6c0dac(int param_1)

{
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_0c6c5bd8();
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (iRam20108e0c != 0) {
    FUN_0c6bf278();
    iRam20108e0c = 0;
  }
  return;
}


