// FUN_0c556f3c @ 0xc556f3c  (thumb)

void FUN_0c556f3c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cb8b454,0x2cd368a4);
    return;
  }
  if ((iRam2011cba0 != 0) && (sRam2011cbac != 0)) {
    if (*(char *)(*(int *)(param_1 + 0x18) + 5) == '\0') {
      FUN_0c130d20(6,0x2cbd549c,0x2cbd4ddc,0x2cd368a4);
      return;
    }
    FUN_0c130d20(3,0x2cbd54c8,0x2cbd4ddc,0x2cd368a4);
    FUN_0c5569f4();
    FUN_0c55c478(1);
    return;
  }
  FUN_0c130d20(4,0x2cbd546c,0x2cb8b454,0x2cd368a4);
  return;
}


