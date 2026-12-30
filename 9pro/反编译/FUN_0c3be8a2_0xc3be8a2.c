// FUN_0c3be8a2 @ 0xc3be8a2  (thumb)

void FUN_0c3be8a2(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x3c) != param_2) {
    *(int *)(param_1 + 0x3c) = param_2;
    FUN_0c3be840();
  }
  return;
}


