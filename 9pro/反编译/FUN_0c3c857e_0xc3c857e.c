// FUN_0c3c857e @ 0xc3c857e  (thumb)

void FUN_0c3c857e(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x2c) != param_2) {
    *(char *)(param_1 + 0x2c) = (char)param_2;
    FUN_0c3c844c();
  }
  return;
}


