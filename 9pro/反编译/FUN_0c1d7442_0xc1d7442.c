// FUN_0c1d7442 @ 0xc1d7442  (thumb)

void FUN_0c1d7442(int param_1,uint param_2)

{
  if ((*(byte *)(param_1 + 0x3c) & 0xf) != param_2) {
    *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xf0 | (byte)param_2 & 0xf;
    FUN_0c1bb38a();
  }
  return;
}


