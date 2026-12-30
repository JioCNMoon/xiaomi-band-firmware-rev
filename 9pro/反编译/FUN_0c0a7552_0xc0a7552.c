// FUN_0c0a7552 @ 0xc0a7552  (thumb)

void FUN_0c0a7552(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x138) != 0) {
      GoodixHeartRate(param_1 + 0x140);
    }
    FUN_0c0ae7f4(param_1 + 0x20);
    FUN_0c0a64b0(param_1,0x15c);
    *(undefined4 *)(param_1 + 0x1c) = 10000;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  return;
}


