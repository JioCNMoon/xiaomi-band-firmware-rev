// FUN_0c5d7910 @ 0xc5d7910  (thumb)

void FUN_0c5d7910(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = FUN_0ca57fd4(0x22c4);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 == 0) {
      iVar1 = FUN_0c5d776c();
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cc3d2a0,0x2cc30ab4);
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc3d278,0x2cc30ab4,0x22c4);
    }
  }
  (*(code *)0x2767f5)(param_1 + 0x128,0,0x140);
  return;
}


