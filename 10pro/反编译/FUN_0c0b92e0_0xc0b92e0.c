// FUN_0c0b92e0 @ 0xc0b92e0  (thumb)

void FUN_0c0b92e0(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 0x48) != param_2) {
    if (*(uint *)(param_1 + 0x44) <= param_2) {
      param_2 = *(uint *)(param_1 + 0x44) - 1;
    }
    *(uint *)(param_1 + 0x48) = param_2;
    *(uint *)(param_1 + 0x4c) = param_2;
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_0c0b8b00();
    }
    FUN_0c078744(param_1);
  }
  return;
}


