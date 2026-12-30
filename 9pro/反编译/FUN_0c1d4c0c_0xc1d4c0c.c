// FUN_0c1d4c0c @ 0xc1d4c0c  (thumb)

void FUN_0c1d4c0c(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x3c) != param_2) {
    *(char *)(param_1 + 0x3c) = (char)param_2;
    FUN_0c1d4bec();
  }
  return;
}


