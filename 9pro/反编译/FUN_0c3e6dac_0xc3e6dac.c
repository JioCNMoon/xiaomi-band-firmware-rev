// FUN_0c3e6dac @ 0xc3e6dac  (thumb)

void FUN_0c3e6dac(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  else {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
  }
  return;
}


