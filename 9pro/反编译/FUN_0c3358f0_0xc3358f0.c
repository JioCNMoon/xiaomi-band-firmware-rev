// FUN_0c3358f0 @ 0xc3358f0  (thumb)

void FUN_0c3358f0(int param_1,undefined4 param_2,int param_3)

{
  if (param_1 != 0) {
    if (*(int *)*piRam200d5140 == 0) {
      if (param_3 != 0) {
        FUN_0c31a07c(0x11,&UNK_0c3b82c1);
        FUN_0c31a07c(0x13,&UNK_0c3b86cd,0);
        FUN_0c32a7e0(&UNK_0c3b37c1);
        if ((int)((uint)*(ushort *)(*piRam200d5140 + 6) << 0x1e) < 0) {
          FUN_0c3329d8();
        }
      }
    }
    else if (param_3 == 0) {
      FUN_0c3357d4();
    }
    *(int *)*piRam200d5140 = param_3;
  }
  return;
}


