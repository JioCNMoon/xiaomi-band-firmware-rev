// FUN_0c1cfa88 @ 0xc1cfa88  (thumb)

void FUN_0c1cfa88(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x28) != param_2) {
    if (param_2 < 0x50) {
      param_2 = 0x50;
    }
    *(char *)(param_1 + 0x28) = (char)param_2;
    FUN_0c1bb38a();
  }
  return;
}


